// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14094B620;
struct Object_140942A60;
struct Object_140942A60_1;
struct Object_140942A60_2;
struct Object_140942A60
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};
struct Object_140942A60_1
{
    long long _unk0x00[7];
};
struct Object_140942A60_2
{
    void* p00;                          // 0x00
};

void sub_0000000140949350(void*, void*);   // 0x0000000140949350
void* sub_0000000140949E90(void*);   // 0x0000000140949E90
void sub_000000014094A0A0(void*);   // 0x000000014094A0A0
void* sub_000000014094B620(void*, Object_14094B620*, Object_14094B620*);   // 0x000000014094B620

// 0x0000000140942A60
void* sub_0000000140942A60(Object_140942A60_2* pArg1, Object_140942A60* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0A0(&pArg4), pArg2 = (Object_140942A60*)(&pArg2->n34))
    {
        Object_140942A60_1 tLocal2;
        void* pLocal1 = sub_000000014094B620(&pArg5, (Object_14094B620*)(&tLocal2), (Object_14094B620*)pArg2);
        sub_0000000140949350(sub_0000000140949E90(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
