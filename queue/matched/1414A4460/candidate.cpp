// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PhysicsCloth;
struct Object_1414A4460;
struct Object_1414A4460_1;
struct Object_1414A4460_1
{
    void* _unk0x00[3];
};
struct Object_1414A4460
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
};
struct D2PhysicsCloth
{
    void PreStep();   // 0x0000000141545550
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_00000001412CFB30(void*, void*);   // 0x00000001412CFB30
void* sub_00000001413844A0(void*);   // 0x00000001413844A0
void* sub_00000001414AE330(void*, void*, void*, int, unsigned char);   // 0x00000001414AE330
void* sub_00000001414BE760(void*, void*, void*, void*);   // 0x00000001414BE760
bool sub_00000001414C60D0(void*);   // 0x00000001414C60D0
bool sub_0000000141545BB0(void*);   // 0x0000000141545BB0
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x00000001414A4460
void sub_00000001414A4460(void* pArg1, Object_1414A4460* pArg2, float fArg3)
{
    if (sub_00000001414C60D0(&pArg2->nB8))
    {
        ((D2PhysicsCloth*)sub_00000001413844A0(&pArg2->nB8))->PreStep();
        if (sub_0000000141545BB0(sub_00000001413844A0(&pArg2->nB8)))
        {
            void* pLocal1 = sub_0000000141974FF0();
            Object_1414A4460_1 tLocal2;
            void* pLocal3 = sub_00000001414BE760(&tLocal2, pArg1, pArg2, &fArg3);
            void* pLocal4;
            sub_00000001412CFB30(&pArg2->nC8, sub_00000001414AE330(pLocal1, &pLocal4, pLocal3, 2, 1));
            sub_0000000140356950(&pLocal4);
        }
    }
}
