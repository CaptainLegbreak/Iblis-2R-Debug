// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357640;
struct Object_1403518B0;
struct Object_1403518B0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_000000014034CF70(void*, void*);   // 0x000000014034CF70
void* sub_0000000140352030(void*);   // 0x0000000140352030
void sub_0000000140355410(void*, void*);   // 0x0000000140355410
void* sub_00000001403575A0(void*);   // 0x00000001403575A0
void* sub_0000000140357640(Object_140357640**);   // 0x0000000140357640

// 0x00000001403518B0
void* sub_00000001403518B0(void* pArg1, void* pArg2, Object_1403518B0* pArg3, unsigned char nArg4)
{
    for (; sub_000000014034CF70(&pArg1, &pArg2); pArg3 = (Object_1403518B0*)(&pArg3->n28), sub_0000000140357640((Object_140357640**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)40, sub_0000000140352030(pArg3));
        void* pLocal2 = sub_00000001403575A0(&pArg1);
        sub_0000000140355410(pLocal1, pLocal2);
    }
    return pArg3;
}
