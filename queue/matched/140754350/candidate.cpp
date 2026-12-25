// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140754350;
struct Object_140754450;
struct Object_140755090;
struct Object_140754350
{
    char _unk0x00[0x120];
};
struct Object_140755090
{
    char _unk0x00[0x120];
};
struct Object_140754450
{
    char _unk0x00[0x299];
    unsigned char n299;                     // 0x299
    char _unk0x29A[0x16];
    unsigned char n2B0;                     // 0x2B0
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void sub_0000000140754450(Object_140754450*, void*, void*);   // 0x0000000140754450
void* sub_0000000140754D70(void*, void*);   // 0x0000000140754D70
void sub_0000000140755090(Object_140755090*);   // 0x0000000140755090
void* sub_0000000140755F20(void*, void*);   // 0x0000000140755F20

// 0x0000000140754350
void sub_0000000140754350(Object_140754450* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n299)
    {
        void* pLocal1 = &pArg1->n2B0;
        Object_140755090 tLocal2;
        sub_0000000140754D70(&tLocal2, sub_00000001406A3090(pArg3));
        Object_140754350 tLocal3;
        unsigned char nLocal4;
        sub_0000000140383FB0(&tLocal3, pArg2, sub_0000000140335370(&nLocal4));
        sub_0000000140755F20(pLocal1, &tLocal2);
        sub_0000000140755090(&tLocal2);
        return;
    }
    sub_0000000140754450(pArg1, pArg2, sub_00000001406A3090(pArg3));
    pArg1->n299 = 1;
}
