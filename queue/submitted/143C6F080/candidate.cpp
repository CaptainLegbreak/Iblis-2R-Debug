// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D7DDC0;
struct Object_143C6F080;
struct Object_143C6F080
{
    char _unk0x00[0x70C8];
    void* p70C8;                        // 0x70C8
    char _unk0x70D0[0x2138];
    unsigned char n9208;                // 0x9208
};

void sub_0000000143D7DDC0(Object_143D7DDC0*, void*);   // 0x0000000143D7DDC0

// 0x0000000143C6F080
void sub_0000000143C6F080(Object_143C6F080* pArg1, void* pArg2)
{
    if (pArg1->p70C8)
    {
        void* pLocal1 = &pArg1->n9208;
        sub_0000000143D7DDC0((Object_143D7DDC0*)pLocal1, pArg2);
    }
}
