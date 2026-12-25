// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431D7F80;
struct Object_1431D7F80_1;
struct Object_1431D7F80_1
{
    void* p00;                              // 0x00
    Object_1431D7F80** p08;                 // 0x08
};
struct Object_1431D7F80
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

extern char g_0000000149AAA0E8[];   // 0x0000000149AAA0E8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_000000014316CA30(void*, void*);   // 0x000000014316CA30
bool sub_00000001431D71E0(void*, void*, void*, void*, void*);   // 0x00000001431D71E0
void* sub_00000001431D9500(void*);   // 0x00000001431D9500

// 0x00000001431D7F80
bool sub_00000001431D7F80(Object_1431D7F80_1* pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(&(*pArg1->p08)->n98);
    Object_1431D7F80* pLocal2 = *pArg1->p08;
    void* pLocal3;
    void* pLocal4 = sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(sub_000000014316CA30(pLocal2, &pLocal3))));
    void* pLocal5 = sub_00000001431D9500(pArg1->p00);
    bool bLocal6 = sub_00000001431D71E0(g_0000000149AAA0E8, (void*)"Non-animated StandardMesh should not have more than one model instance!", &pLocal5, &pLocal4, &pLocal1);
    sub_0000000141066900(&pLocal3);
    return bLocal6;
}
