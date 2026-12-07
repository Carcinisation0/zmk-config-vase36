/*
 * keypos_vase36.h — etykiety pozycji dla vase36 (36-klawiszowy transform, Corne 36)
 * Numeracja = kolejność w matrix-transform (map) w vase36.dtsi, 0-indeksowana.
 *
 *  LT4 LT3 LT2 LT1 LT0 │ RT0 RT1 RT2 RT3 RT4      (górny)
 *  LM4 LM3 LM2 LM1 LM0 │ RM0 RM1 RM2 RM3 RM4      (domowy)
 *  LB4 LB3 LB2 LB1 LB0 │ RB0 RB1 RB2 RB3 RB4      (dolny)
 *          LH2 LH1 LH0 │ RH0 RH1 RH2              (kciuki)
 */
#pragma once

// rząd górny (row0)
#define LT4  0
#define LT3  1
#define LT2  2
#define LT1  3
#define LT0  4
#define RT0  5
#define RT1  6
#define RT2  7
#define RT3  8
#define RT4  9
// rząd domowy (row1)
#define LM4 10
#define LM3 11
#define LM2 12
#define LM1 13
#define LM0 14
#define RM0 15
#define RM1 16
#define RM2 17
#define RM3 18
#define RM4 19
// rząd dolny (row2)
#define LB4 20
#define LB3 21
#define LB2 22
#define LB1 23
#define LB0 24
#define RB0 25
#define RB1 26
#define RB2 27
#define RB3 28
#define RB4 29
// kciuki (row3); LH0/RH0 = wewnętrzne
#define LH2 30
#define LH1 31
#define LH0 32
#define RH0 33
#define RH1 34
#define RH2 35
