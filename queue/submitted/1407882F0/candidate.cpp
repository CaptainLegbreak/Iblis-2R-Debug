// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1407882F0;
struct Object_1407882F0_1;
struct Object_1407882F0
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_1407882F0_1
{
    unsigned char n00;                  // 0x00
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140F8E2D0(void*, void*);   // 0x0000000140F8E2D0

// 0x00000001407882F0
bool sub_00000001407882F0(Object_1407882F0_1* pArg1)
{
    void* pLocal1 = &((Object_1407882F0*)GetGlobalInitParams())->nD2;
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    return sub_0000000140F8E2D0(pLocal2, pLocal1);
}
