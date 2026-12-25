// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B99950;
struct Object_140B99950
{
    char _unk0x00[0x5810];
    void* p5810;                        // 0x5810
};

void sub_0000000140BCAE10(void*, void*);   // 0x0000000140BCAE10
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes

// 0x0000000140B99950
void sub_0000000140B99950(Object_140B99950* pArg1)
{
    sub_0000000140BCAE10(pArg1, 0);
    pArg1->p5810 = sub_0000000143701610();
}
