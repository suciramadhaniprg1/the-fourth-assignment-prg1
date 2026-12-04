//Nama: Suci Ramadhani
//NIM: 26/580878/PA/24345

#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int target) {
	int left = 0;
	int right = n - 1;
	
	while(left <= right){
		int mid = left + (right - left) / 2;
		if(arr[mid] == target) {
			return mid; //Ketemu
		}
		
		if(arr[mid] < target) {
			left = mid + 1; //Cari sebelah kanan
		} else {
			right = mid - 1; //Cari sebelah kiri
		}
	}
	return -1; //Tidak ketemu
}

int main() {
	int data[100];
	int n;
	int target;
	
	cout << "Jumlah data = ";
	cin >> n;
	
	cout << "Masukkan angka (urut ascending) = ";
	for(int i = 0; i < n; i++) {
		cin >> data[i];
	}
	
	cout << "Masukkan angka yang ingin dicari = ";
	cin >> target;
	
	int idx = binarySearch(data, n, target);
	int jumlah = 0;
	
	if(idx != -1){
		jumlah = 1;
		
		int i = idx - 1;
		while(i >= 0 && data[i] == target) {
			jumlah++;
			i--;
		}
		
		i = idx + 1;
		while(i < n && data[i] == target) {
			jumlah++;
			i++;
		}
	}
	cout << "Data " << target << " muncul sebanyak " << jumlah << " kali." << endl;
	
	return 0;
}


