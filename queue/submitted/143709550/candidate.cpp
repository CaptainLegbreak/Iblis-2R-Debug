// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143709550;
struct Object_143709550_1;
struct Object_143709550
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143709550_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
};

void* sub_0000000143709C10(void*);   // 0x0000000143709C10
void* sub_0000000143709C80(void*);   // 0x0000000143709C80

// 0x0000000143709550
bool sub_0000000143709550(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    Object_143709550* pLocal2 = (Object_143709550*)sub_0000000143709C10(pLocal1);
    void* pLocal3 = sub_0000000143709C80(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_143709550*)(&pLocal2->n18))
    {
        Object_143709550_1* pLocal4 = (Object_143709550_1*)pLocal2;
        if (pLocal4->n08 == nArg2 && pLocal4->n00)
        {
            return true;
        }
    }
    return false;
}
