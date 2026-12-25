// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AA7940;
struct Object_144AA7940_1;
struct Object_144AA7940
{
    void* _unk0x00[3];
};
struct Object_144AA7940_1
{
    void* _unk0x00[3];
};

bool sub_0000000144AA9D20(void*, void*);   // 0x0000000144AA9D20
void* sub_0000000144AABFB0(void*, void*);   // 0x0000000144AABFB0
void* sub_0000000144AACC50(void*, void*, void*);   // 0x0000000144AACC50

// 0x0000000144AA7940
bool sub_0000000144AA7940(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144AA7940 tLocal3;
    void* pLocal2 = sub_0000000144AACC50(pLocal1, &tLocal3, &pArg2);
    void* pLocal4 = pArg1;
    Object_144AA7940_1 tLocal6;
    void* pLocal5 = sub_0000000144AABFB0(pLocal4, &tLocal6);
    return sub_0000000144AA9D20(pLocal2, pLocal5);
}
