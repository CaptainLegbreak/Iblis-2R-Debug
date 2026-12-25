// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590EC0;
struct Object_14387DEB0;
struct Object_14387DEB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140590EC0
{
    void* _unk0x00[2];
};

void* sub_0000000140590760(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void sub_0000000140592340(void**);   // 0x0000000140592340
void* sub_000000014387D720(void*, void*);   // 0x000000014387D720
void sub_0000000143918430(void*);   // 0x0000000143918430
void sub_000000014391AEE0(void*, void*);   // 0x000000014391AEE0
void* sub_000000014391CF40(void*);   // 0x000000014391CF40
void* sub_000000014391F0A0(void*, void*, void*, unsigned char);   // 0x000000014391F0A0

// 0x000000014387DEB0
void sub_000000014387DEB0(Object_14387DEB0* pArg1, void* pArg2, unsigned char* pArg3)
{
    int nLocal1;
    sub_000000014387D720(&nLocal1, sub_000000014391CF40(pArg1));
    void* pLocal2 = &nLocal1;
    Object_14387DEB0* pLocal3 = pArg1;
    Object_140590EC0 tLocal4;
    sub_0000000140590760(&tLocal4, pLocal2, pLocal3);
    if (pArg2)
    {
        sub_000000014391AEE0(pArg1, pArg2);
        Object_14387DEB0* pLocal5 = pArg1;
        pLocal3->p10 = sub_000000014391F0A0(pArg1, pLocal3->p08, pArg2, *pArg3);
        pLocal5 = nullptr;
        sub_0000000143918430(&pLocal5);
    }
    sub_0000000140592340((void**)(&tLocal4));
    sub_0000000140590EC0(&tLocal4);
}
