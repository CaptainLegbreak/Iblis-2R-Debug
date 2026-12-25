// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143708FB0;
struct Object_143708FB0_1;
struct Object_143708FB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
};
struct Object_143708FB0_1
{
    int n00;                            // 0x00
};

void* sub_0000000143709AB0(void*, void*);   // 0x0000000143709AB0

// 0x0000000143708FB0
bool sub_0000000143708FB0(void* pArg1, char nArg2, Object_143708FB0_1* pArg3)
{
    if (nArg2 < 0 || nArg2 >= 8)
    {
        return false;
    }
    void* pLocal1 = pArg1;
    if (((Object_143708FB0*)sub_0000000143709AB0(pLocal1, (void*)(long long)nArg2))->n00)
    {
        void* pLocal2 = pArg1;
        pArg3->n00 = ((Object_143708FB0*)sub_0000000143709AB0(pLocal2, (void*)(long long)nArg2))->n08;
        return true;
    }
    return false;
}
