// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PhysicsPartialRagdollSkeleton;
struct Object_1414A4380;
struct Object_1414A4380_1;
struct Object_1415529A0;
struct Object_1414A4380_1
{
    void* _unk0x00[3];
};
struct Object_1414A4380
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};
struct D2PhysicsPartialRagdollSkeleton
{
    void PreStep();   // 0x0000000141552370
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_00000001412CFB30(void*, void*);   // 0x00000001412CFB30
void* sub_00000001414AE0E0(void*, void*, void*, int, unsigned char);   // 0x00000001414AE0E0
void* sub_00000001414BE4E0(void*, void*, void*, void*);   // 0x00000001414BE4E0
bool sub_00000001414C6110(void*);   // 0x00000001414C6110
void* sub_00000001414C6150(void*);   // 0x00000001414C6150
bool sub_00000001415529A0(Object_1415529A0*);   // 0x00000001415529A0
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x00000001414A4380
void sub_00000001414A4380(void* pArg1, Object_1414A4380* pArg2, float fArg3)
{
    if (sub_00000001414C6110(&pArg2->n20))
    {
        ((D2PhysicsPartialRagdollSkeleton*)sub_00000001414C6150(&pArg2->n20))->PreStep();
        if (sub_00000001415529A0((Object_1415529A0*)sub_00000001414C6150(&pArg2->n20)))
        {
            void* pLocal1 = sub_0000000141974FF0();
            Object_1414A4380_1 tLocal2;
            void* pLocal3 = sub_00000001414BE4E0(&tLocal2, pArg1, pArg2, &fArg3);
            void* pLocal4;
            sub_00000001412CFB30(&pArg2->n30, sub_00000001414AE0E0(pLocal1, &pLocal4, pLocal3, 2, 1));
            sub_0000000140356950(&pLocal4);
        }
    }
}
