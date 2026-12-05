#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ULANG 1000

//bubblesort
void bubbleSort(int angka[], int ukuran) {
  for (int i = 0; i < ukuran - 1; i++) {
    for (int j = 0; j < ukuran - 1 - i; j++) {
      if (angka[j] > angka[j + 1]) {
        int temp = angka[j];
        angka[j] = angka[j + 1];
        angka[j + 1] = temp;
      }
    }
  }
}

//selectionsort
void Selectionsort(int angka[], int ukuran){
  for (int i = 0; i < ukuran - 1; i++){
    int min = i;
    for (int j = i + 1;j < ukuran; j++){
      if (angka[j] < angka[min]){
        min = j;
      }
    }
int temp = angka[i];
angka[i] = angka[min];
angka[min] = temp;
  }
}

//Insertion Sort
void InsertionSort(int angka[], int ukuran){
    for (int i = 1; i < ukuran; i++) {
        int key = angka[i];
        int j = i - 1;
        while (j >= 0 && angka[j] > key) {
            angka[j + 1] = angka[j];
            j --;
        }
        angka[j + 1] = key;
    }
}

void salin(int asal[], int tujuan[], int ukuran){
 for (int i = 0; i < ukuran; i++){
    tujuan[i] = asal[i];
 }
}

double ukurWaktu(void(*sortFunc)(int[],int), int data[], int kerja[], int ukuran){
 clock_t mulai = clock();
 for (int r = 0; r < ULANG; r++){
  salin(data, kerja, ukuran);
  sortFunc(kerja, ukuran);
 }
 clock_t selesai = clock();
 return (double)(selesai - mulai)/CLOCKS_PER_SEC / ULANG;
}

int main() {
 int data[1000];
 int kerja[1000];
 int daftar[] = {100, 500, 1000};
 int jumlah = sizeof(daftar) / sizeof(daftar[0]);

 for (int k = 0; k < jumlah; k++){
  int ukuran = daftar[k];

  srand(35);
  for (int i = 0; i < ukuran; i++){
    data[i] = rand() % 100;
  }

  printf("Data %d \n", ukuran);
  printf("Memori: %zu byte\n", ukuran * sizeof(int));
  printf("BubbleSort    : %.8f detik\n\n", ukurWaktu(bubbleSort, data, kerja,ukuran));
  printf("Selectionsort : %.8f detik\n\n", ukurWaktu(Selectionsort, data, kerja, ukuran));
  printf("Insertionsort : %.8f detik\n\n", ukurWaktu(InsertionSort, data, kerja, ukuran));
 }

   return 0;
}