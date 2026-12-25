// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_0000000143CA1600_Record;
struct Object_143C5DA80;
struct Object_143C5DA80
{
    char _unk0x00[0x50FE28];
    unsigned char n50FE28;              // at 0x50FE28
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CE0960(void*, void*, void*, void*, void*, void*, int);   // 0x0000000143CE0960
// iblis: differs the caller passes 8 bytes

// 0x0000000143C5DA80
void sub_0000000143C5DA80(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    void* pLocal1 = &((Object_143C5DA80*)sub_0000000143CA1600())->n50FE28;
    sub_0000000143CE0960(pLocal1, pArg1, pArg2, pArg3, pArg4, pArg5, nArg6);
}
