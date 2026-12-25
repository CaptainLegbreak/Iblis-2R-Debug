// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CB76C0;
struct Object_143CB76C0
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
};

void sub_0000000143CAECE0(void*, int);   // 0x0000000143CAECE0

// 0x0000000143CB76C0
void sub_0000000143CB76C0(Object_143CB76C0* pArg1)
{
    if (pArg1->n138 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000143CAECE0(pLocal1, 0);
    }
    pArg1->n138 = 0;
}
