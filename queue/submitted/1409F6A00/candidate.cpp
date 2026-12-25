// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct UNIT;
struct Object_1409F6A00;
struct Object_1409F6A00_1;
struct Object_1409F6A00
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
#pragma pack(push, 1)
struct Object_1409F6A00_1
{
    char _unk0x00[0x96];
    void* p96;                          // 0x96
};
#pragma pack(pop)

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F68C0(UNIT*);   // 0x00000001409F68C0

// 0x00000001409F6A00
int sub_00000001409F6A00(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (!UnitGetType((UNIT*)pArg1))
    {
        if (sub_00000001409F68C0((UNIT*)pArg2))
        {
            void* pLocal2;
            sub_0000000140391BE0((UNIT*)pArg1, (Object_140391BE0*)(&pLocal2));
            void* pLocal3;
            sub_0000000140391BE0((UNIT*)pArg2, (Object_140391BE0*)(&pLocal3));
            void* pLocal4 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal3), (Object_140388C40_2*)(&pLocal2));
            Object_1409F6A00_1* pLocal5 = (Object_1409F6A00_1*)sub_00000001409F41F0((UNIT*)pArg2);
            Object_1409F6A00 tLocal6;
            tLocal6.p00 = pLocal5->p96;
            tLocal6.f08 = (float)(*(int*)((char*)&tLocal6 + 0));
            tLocal6.f0C = (float)(*(int*)((char*)&tLocal6 + 4));
            float fLocal7 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal4), (Object_140508DE0_1*)(&tLocal6.f08));
            nLocal1 = 0.0f > fLocal7;
        }
    }
    else
    {
        nLocal1 = sub_00000001409F68C0((UNIT*)pArg1) != 0;
    }
    return nLocal1;
}
