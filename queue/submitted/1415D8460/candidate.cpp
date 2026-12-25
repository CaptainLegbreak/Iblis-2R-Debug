// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1415D8460;
struct Object_1415D8460_1;
struct Object_1415D8460
{
    void* _unk0x00[3];
};
struct Object_1415D8460_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140691910(void*, void*);   // 0x0000000140691910
void sub_00000001415D8E20(void*);   // 0x00000001415D8E20

// 0x00000001415D8460
void sub_00000001415D8460(Object_1415D8460_1* pArg1, void* pArg2)
{
    Object_1415D8460 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000140691910(&pArg1->n88, Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg2));
    sub_00000001415D8E20(pArg1);
}
