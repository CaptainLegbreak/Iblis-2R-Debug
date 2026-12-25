// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406999D0;
struct Object_140FB41C0;
struct Object_140FB41C0_1;
struct Object_140FB41C0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};
struct Object_140FB41C0_1
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30

// 0x0000000140FB41C0
void sub_0000000140FB41C0(Object_140FB41C0* pArg1, void* pArg2)
{
    if (pArg1->p170)
    {
        void* pLocal1 = pArg1->p170;
        void* pLocal2 = sub_00000001406A2C30(pLocal1, (void*)"CommunityLinkButton");
        if (pLocal2)
        {
            Object_140FB41C0_1 tLocal3;
            ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal3);
            sub_00000001406999D0((Object_1406999D0*)pLocal2, &tLocal3);
        }
    }
}
