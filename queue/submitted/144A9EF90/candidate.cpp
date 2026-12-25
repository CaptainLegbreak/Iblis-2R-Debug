// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A9EF90;
struct Object_144A9EF90
{
    void* p00;                          // 0x00
};

int sub_0000000140350D50(void*);   // 0x0000000140350D50
void sub_0000000143CFED40(void*, void*, int, unsigned char);   // 0x0000000143CFED40

// 0x0000000144A9EF90
void sub_0000000144A9EF90(void* pArg1, Object_144A9EF90* pArg2)
{
    int nLocal1 = sub_0000000140350D50(pArg2->p00);
    void* pLocal2 = pArg2->p00;
    sub_0000000143CFED40(pArg1, pLocal2, nLocal1, 0);
}
