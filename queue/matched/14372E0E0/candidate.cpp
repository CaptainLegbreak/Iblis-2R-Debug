// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B0865D8;   // 0x000000014B0865D8
void sub_000000014372B4A0(unsigned char, unsigned char);   // 0x000000014372B4A0
void* sub_0000000143730280(int*);   // 0x0000000143730280
void sub_0000000143730B00(void*, int, int);   // 0x0000000143730B00
void sub_0000000143730C50();   // 0x0000000143730C50
void sub_0000000143732250(int, void*, int);   // 0x0000000143732250

// 0x000000014372E0E0
void sub_000000014372E0E0()
{
    int nLocal1;
    g_000000014B0865D8 = sub_0000000143730280(&nLocal1);
    sub_0000000143730B00(g_000000014B0865D8, nLocal1, 0);
    sub_000000014372B4A0(1, 1);
    sub_0000000143732250(0x2148, 0, 0);
    sub_0000000143730C50();
}
