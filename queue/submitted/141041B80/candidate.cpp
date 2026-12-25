// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140680A10;
struct Object_141041420;
struct Registry_1405351B0;
struct Object_141041B80;
struct Object_141041B80_1;
struct Object_141041B80
{
    long long _unk0x00[61];
};
struct Object_141041B80_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
unsigned long long sub_0000000141059240(Registry_1405351B0*, unsigned int);   // 0x0000000141059240
bool sub_000000014106FA00(int);   // 0x000000014106FA00
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141041B80
unsigned long long sub_0000000141041B80(int nArg1)
{
    if (sub_000000014106FA00(nArg1))
    {
        Object_141041B80_1* pLocal1 = (Object_141041B80_1*)((Object_141041B80*)g_000000014AA402C8 + nArg1);
        if (sub_00000001410495A0(&pLocal1->n10, 0))
        {
            void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
            void* pLocal3 = &pLocal1->n10;
            unsigned int nLocal4 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pLocal3));
            return sub_0000000141059240((Registry_1405351B0*)pLocal2, nLocal4);
        }
    }
}
