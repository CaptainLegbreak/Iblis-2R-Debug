// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct UNIT;
struct Object_140C9CD50;
struct Object_140B98550;
struct Object_140B98550_1;
struct Object_140B98550
{
    char _unk0x00[0x2238];
    long long a2238[1];
};
struct Object_140B98550_1
{
    int _unk0x00[25];
};

void* GAME_LookupByHandleImpl(void*);   // 0x0000000140B99FF0
void* GAME_IDToHandle(unsigned short);   // 0x0000000140B9A6A0
void* sub_0000000140C99A20(UNIT*);   // 0x0000000140C99A20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9CD50(UNIT*, Object_140C9CD50*);   // 0x0000000140C9CD50

// 0x0000000140B98550
int sub_0000000140B98550(unsigned short nArg1, void* pArg2, int nArg3)
{
    void* pLocal2 = GAME_IDToHandle(nArg1);
    Object_140B98550* pLocal3 = (Object_140B98550*)GAME_LookupByHandleImpl(pLocal2);
    int nLocal1 = 0;
    if (pLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < 128 && nLocal1 < nArg3; ++nLocal4)
        {
            void* pLocal5 = (void*)pLocal3->a2238[nLocal4];
            while (pLocal5 && nLocal1 < nArg3)
            {
                sub_0000000140C9CD50((UNIT*)pLocal5, (Object_140C9CD50*)(&((Object_140B98550_1*)pArg2)[nLocal1++]));
                pLocal5 = sub_0000000140C99A20((UNIT*)pLocal5);
            }
        }
    }
    return nLocal1;
}
