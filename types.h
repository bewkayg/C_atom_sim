//
// Created by Berkay on 14.12.2026.
//

#ifndef C_ATOM_SIM_TYPES_H
#define C_ATOM_SIM_TYPES_H

#endif //C_ATOM_SIM_TYPES_H

#ifndef TYPES_H
#define TYPES_H

/*
 * Projenin ortak veri tipleri.
 * Bu dosyada sadece struct tanımları var, fonksiyon yok.
 * Bu yüzden types.c dosyasına gerek yok.
 */

/* Kuantum sayıları: her zaman birlikte gezerler */
typedef struct {
    int n, l, m;
} Orbital;

/* Kartezyen koordinatta bir nokta (birim: Bohr yarıçapı a0) */
typedef struct {
    double x, y, z;
} Vec3;

/* Küresel koordinatta bir nokta */
typedef struct {
    double r;      /* orijine uzaklık                     */
    double theta;  /* z ekseninden açı, 0 ... pi          */
    double phi;    /* xy düzlemindeki açı, 0 ... 2*pi     */
} Spherical;

#endif