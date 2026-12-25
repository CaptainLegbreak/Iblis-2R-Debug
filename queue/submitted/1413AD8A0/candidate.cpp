// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1413AD8A0;
struct Object_1413AD8A0_1;
struct Object_1413AD8A0_2;
struct Object_1413AD8A0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1413AD8A0_1
{
    void* _unk0x00[2];
};
struct Object_1413AD8A0_2
{
    void* _unk0x00[3];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* Arg_140384160(void*, void*);   // 0x0000000140384160
bool sub_0000000141384290(void*);   // 0x0000000141384290
void* sub_0000000141384540(void*);   // 0x0000000141384540
void* sub_00000001413AE3C0(void*, void*);   // 0x00000001413AE3C0

// 0x00000001413AD8A0
void* sub_00000001413AD8A0(Object_1413AD8A0* pArg1, void* pArg2)
{
    void* pLocal2;
    if (sub_0000000141384290(&pArg1->n20))
    {
        void* pLocal1 = sub_0000000141384540(&pArg1->n20);
        Object_1413AD8A0_1 tLocal3;
        pLocal2 = sub_00000001413AE3C0(pLocal1, &tLocal3);
    }
    else
    {
        Object_1413AD8A0_2 tLocal4;
        pLocal2 = Arg_140384160(&tLocal4, gszEmptyAssertText);
    }
    void* pLocal5 = pLocal2;
    Handle_141293D00((Object_140384120*)pArg2, (Object_140384120_1*)pLocal5);
    return pArg2;
}
