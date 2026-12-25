// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141399640;
struct Object_141399640_1;
struct Object_141399640_2;
struct Object_141399640_3;
struct Object_142E88210;
struct Object_142E88410;
struct Object_142E88580;
struct Object_142E8B570;
#pragma pack(push, 1)
struct Object_141399640_3
{
    void* _unk0x00[6];
    int _unk0x30;
    float f34;                              // 0x34
    void* _unk0x38[2];
    int _unk0x48;
    float f4C;                              // 0x4C
    short _unk0x50;
    unsigned char n52;                      // 0x52
    char _unk0x53;
};
#pragma pack(pop)
struct Object_141399640_2
{
    void* _unk0x00[4];
    int _unk0x20;
    float f24;                              // 0x24
    void* _unk0x28[2];
    float f38;                              // 0x38
    short _unk0x3C;
    unsigned char n3E;                      // 0x3E
    char _unk0x3F;
};
#pragma pack(push, 1)
struct Object_141399640_1
{
    Object_141399640_3 t00;                 // 0x00
    Object_141399640_2 t54;                 // 0x54
};
#pragma pack(pop)
struct Object_141399640
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
    Object_141399640_1** p10;               // 0x10
};

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
int sub_00000001409D32C0(void*);   // 0x00000001409D32C0
void* sub_00000001410FC770(void*, int);   // 0x00000001410FC770
void* sub_000000014128D380(void*, int);   // 0x000000014128D380
int sub_00000001413883A0(int);   // 0x00000001413883A0
void sub_0000000142E88210(Object_142E88210*, int);   // 0x0000000142E88210
void sub_0000000142E88250(void*, void*, int);   // 0x0000000142E88250
void sub_0000000142E88410(Object_142E88410*, unsigned char);   // 0x0000000142E88410
void sub_0000000142E88430(void*, void*, int);   // 0x0000000142E88430
void sub_0000000142E88580(Object_142E88580*, unsigned char);   // 0x0000000142E88580
float sub_0000000142E8B570(Object_142E8B570*);   // 0x0000000142E8B570

// 0x0000000141399640
void sub_0000000141399640(Object_141399640* pArg1, void* pArg2, unsigned char nArg3)
{
    if (sub_000000014067AF70(pArg2))
    {
        void* pLocal1 = sub_00000001406806C0(sub_000000014067B010(pArg2));
        int* pLocal2 = (int*)sub_0000000140689B60(pLocal1);
        for (int* pLocal3 = (int*)sub_000000014068AEE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            int nLocal4 = *pLocal2;
            void* pLocal5 = *pArg1->p00;
            Object_142E88210* pLocal6 = (Object_142E88210*)sub_000000014128D380(pLocal5, nLocal4);
            if (pLocal6)
            {
                int nLocal7 = sub_00000001409D32C0(*pArg1->p08);
                sub_0000000142E88210(pLocal6, nLocal7 != 0 ? nLocal7 : sub_00000001413883A0(8));
                if (*pArg1->p10 && nArg3)
                {
                    Object_141399640_2 tLocal8;
                    tLocal8 = (*pArg1->p10)->t54;
                    Object_141399640_3 tLocal9;
                    tLocal9 = (*pArg1->p10)->t00;
                    sub_0000000142E88580((Object_142E88580*)pLocal6, tLocal8.n3E);
                    sub_0000000142E88410((Object_142E88410*)pLocal6, tLocal9.n52);
                    tLocal8.f24 = tLocal8.f38;
                    tLocal9.f34 = tLocal9.f4C;
                    void* pLocal10 = *pArg1->p00;
                    Object_142E8B570* pLocal11 = (Object_142E8B570*)sub_00000001410FC770(pLocal10, nLocal4);
                    if (pLocal11)
                    {
                        tLocal8.f24 *= sub_0000000142E8B570(pLocal11);
                        tLocal9.f34 *= sub_0000000142E8B570(pLocal11);
                    }
                    sub_0000000142E88430(pLocal6, &tLocal8, 1);
                    sub_0000000142E88250(pLocal6, &tLocal9, 1);
                }
            }
        }
    }
    sub_0000000140679190(pArg2);
}
