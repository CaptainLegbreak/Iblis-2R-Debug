// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct UNIT;
struct Object_140CC5010;
struct Object_140CC5010
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_000000014068C050(void*);   // 0x000000014068C050
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0

// 0x0000000140CC5010
int sub_0000000140CC5010(void* pArg1)
{
    Object_140CC5010* pLocal1 = (Object_140CC5010*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    return sub_00000001403D26B0(sub_000000014068C050(&pLocal1->n88));
}
