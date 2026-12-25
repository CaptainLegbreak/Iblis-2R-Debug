// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F9B600;
struct Object_143F9B600_1;
struct Object_143F9B600
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_143F9B600_1
{
    void* _unk0x00[2];
};

bool sub_0000000143F9B4A0(void*, unsigned char);   // 0x0000000143F9B4A0
void sub_0000000143F9B770(void*);   // 0x0000000143F9B770
void* sub_0000000143FA2A70(void*, void*, void*);   // 0x0000000143FA2A70
void sub_0000000143FA9B30(void*, void*);   // 0x0000000143FA9B30

// 0x0000000143F9B600
void sub_0000000143F9B600(Object_143F9B600* pArg1, unsigned char nArg2)
{
    if (!sub_0000000143F9B4A0(pArg1, nArg2))
    {
        void* pLocal1 = &pArg1->n30;
        Object_143F9B600_1 tLocal2;
        sub_0000000143FA2A70(pLocal1, &tLocal2, &nArg2);
    }
    else
    {
        void* pLocal3 = &pArg1->n30;
        sub_0000000143FA9B30(pLocal3, &nArg2);
    }
    sub_0000000143F9B770(pArg1);
}
