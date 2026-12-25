// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435000C0;
struct Object_1435000C0_2;
struct Object_143500170;
struct Object_143500170
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_00000001435000C0(Object_1435000C0*, Object_1435000C0_2*);   // 0x00000001435000C0
void* sub_0000000143500800(void*);   // 0x0000000143500800
void* sub_00000001435008A0(void*);   // 0x00000001435008A0

// 0x0000000143500170
bool sub_0000000143500170(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_143500170* pLocal2 = (Object_143500170*)sub_0000000143500800(pLocal1);
    void* pLocal3 = sub_00000001435008A0(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_143500170*)(&pLocal2->n08))
    {
        void* pLocal4 = pLocal2;
        if (!sub_00000001435000C0((Object_1435000C0*)pArg1, (Object_1435000C0_2*)pLocal4))
        {
            return false;
        }
    }
    return true;
}
