// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416FB3E0;
struct Object_1419EB4A0;
struct Object_1419EC3E0;
struct Object_1419EB370;
struct Object_1419EB370_1;
struct Object_1419EB370_2;
struct Object_1419EB370
{
    void* _unk0x00[2];
};
struct Object_1419EB370_1
{
    char _unk0x00[0x4024];
    unsigned char n4024;                // 0x4024
    char _unk0x4025[0x13];
    unsigned char n4038;                // 0x4038
    char _unk0x4039[0x1F];
    unsigned char n4058;                // 0x4058
};
struct Object_1419EB370_2
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001460162B0[];   // 0x00000001460162B0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
void* sub_00000001416FB3E0(Object_1416FB3E0*);   // 0x00000001416FB3E0
void sub_00000001419EAA60(void*);   // 0x00000001419EAA60
bool sub_00000001419EAE10(void*);   // 0x00000001419EAE10
void sub_00000001419EB270(void*);   // 0x00000001419EB270
void sub_00000001419EB4A0(Object_1419EB4A0*, int, void*);   // 0x00000001419EB4A0
void sub_00000001419EB850(void*);   // 0x00000001419EB850
void sub_00000001419EBE90(void*);   // 0x00000001419EBE90
void sub_00000001419EC3E0(Object_1419EC3E0*);   // 0x00000001419EC3E0
void* sub_00000001419F3470(void*);   // 0x00000001419F3470

namespace DebugConnection {
// 0x00000001419EB370
void Update_1419EB370(Object_1419EB370_1* pArg1)
{
    Object_1419EB370 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001460162B0, 1);
    if (sub_00000001419EAE10(&pArg1->n4024))
    {
        sub_00000001419EB850(pArg1);
        sub_00000001419EBE90(pArg1);
        if (!sub_00000001419F3470(&pArg1->n4038))
        {
            void* pLocal4;
            void* pLocal3;
            void* pLocal5;
            if ((long long)sub_0000000140828B00(sub_0000000140E95480(&pLocal3, sub_000000014037A720(&pLocal4, sub_00000001403981F0(&pLocal5), &((Object_1419EB370_2*)(&pArg1->n4058))->n00))) > 2)
            {
                sub_00000001419EB4A0((Object_1419EB4A0*)pArg1, 17, 0);
            }
        }
        sub_00000001419EB270(sub_00000001416FB3E0((Object_1416FB3E0*)pArg1));
    }
    else
    {
        sub_00000001419EAA60(&pArg1->n4024);
        if (sub_00000001419EAE10(&pArg1->n4024))
        {
            sub_00000001419EC3E0((Object_1419EC3E0*)pArg1);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
}
