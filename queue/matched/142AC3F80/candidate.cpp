// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AC3F80;
struct Object_142AC3F80
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    char _unk0x0C[0x4];
};

extern char g_000000014AFC1428[];   // 0x000000014AFC1428
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void sub_0000000143701BB0(void*);   // 0x0000000143701BB0
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690

// 0x0000000142AC3F80
void sub_0000000142AC3F80(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001437975D0(c_str(g_000000014AFC1428)))
    {
        int nLocal1 = sub_0000000143797690(c_str(g_000000014AFC1428), 1);
    }
    Object_142AC3F80 tLocal2;
    sub_0000000143701BB0(&tLocal2);
    void* pLocal3 = (void*)"win";
    sub_0000000140340B00(pArg1, (void*)"%s/%02d-%02d-%02d-%02d-%02d-%s-%s", c_str(g_000000014AFC1428), (unsigned short)tLocal2.n00, ((int)(tLocal2.n02)), (unsigned short)tLocal2.n06, (unsigned short)tLocal2.n08, ((int)(tLocal2.n0A)), pArg2, pLocal3);
    sub_0000000140485370(pArg1, pArg1, pArg3);
}
