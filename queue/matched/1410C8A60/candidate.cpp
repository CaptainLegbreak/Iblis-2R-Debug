// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106F770;
struct Object_1410C8A60;
struct Object_1410C8A60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_000000014106F540(void*);   // 0x000000014106F540
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void sub_0000000141093440(void*);   // 0x0000000141093440
void sub_00000001410F0860(void*, void*, void*);   // 0x00000001410F0860

// 0x00000001410C8A60
void* sub_00000001410C8A60(void* pArg1, void* pArg2, Object_1410C8A60* pArg3)
{
    unsigned char nLocal1 = (unsigned char)sub_000000014106F770((Object_14106F770*)sub_000000014106B400(&pArg3->n08));
    void* pLocal2 = sub_000000014106F540(sub_000000014106B400(&pArg3->n08));
    sub_00000001410F0860(pArg2, &pLocal2, &nLocal1);
    sub_0000000141093440(pArg3);
    return pArg2;
}
