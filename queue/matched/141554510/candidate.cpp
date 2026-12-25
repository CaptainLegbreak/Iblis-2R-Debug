// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141554510;
struct Object_141554510
{
    void* _unk0x00[8];
};

void* sub_0000000141554280(void*);   // 0x0000000141554280

// 0x0000000141554510
void* sub_0000000141554510(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg1 != pArg2)
    {
        pArg2 = (char*)pArg2 - 64;
        pArg3 = (char*)pArg3 - 64;
        *(Object_141554510*)pArg3 = *(Object_141554510*)sub_0000000141554280(pArg2);
    }
    return pArg3;
}
