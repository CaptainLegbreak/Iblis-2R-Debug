// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140659F10;
struct Object_140659F10_1;
struct Object_140659F10
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_140659F10_1
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                 // 0x1F4
};

int sub_00000001406575D0(UNIT*, int);   // 0x00000001406575D0
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes

// 0x0000000140659F10
bool OBJECT_TickEnvObject(Object_140659F10* pArg1)
{
    if ((long long)sub_0000000143701610() > (long long)pArg1->p138)
    {
        sub_00000001406575D0((UNIT*)pArg1, 0);
        pArg1->p138 = &((Object_140659F10_1*)sub_0000000143701610())->n1F4;
    }
    return true;
}
