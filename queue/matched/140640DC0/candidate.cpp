// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140640DC0;
struct Object_140640DC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140640FF0(void*, unsigned char);   // 0x0000000140640FF0
void* sub_0000000140641180(void*, unsigned char);   // 0x0000000140641180
bool sub_0000000140646110(void*);   // 0x0000000140646110

// 0x0000000140640DC0
void* sub_0000000140640DC0(void* pArg1, Object_140640DC0* pArg2)
{
    if (pArg2->n08)
    {
        return sub_0000000140640FF0(pArg1, (unsigned char)sub_0000000140646110(pArg2));
    }
    return sub_0000000140641180(pArg1, (unsigned char)sub_0000000140646110(pArg2));
}
