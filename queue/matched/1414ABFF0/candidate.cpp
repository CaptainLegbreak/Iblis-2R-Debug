// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1414ABFF0;
struct Object_1414ABFF0
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};

void* sub_0000000140381840(void*);   // 0x0000000140381840
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120

// 0x00000001414ABFF0
void* sub_00000001414ABFF0(Object_1414ABFF0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)sub_0000000140381840(pArg3));
    pArg1->n10 = 0;
    return pArg1;
}
