// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435014A0;
struct Object_1435014A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned int n20;                   // 0x20
};

void* sub_00000001403B8000(void*);   // 0x00000001403B8000

// 0x00000001435014A0
bool sub_00000001435014A0(Object_1435014A0* pArg1)
{
    return (void*)(unsigned long long)pArg1->n20 >= sub_00000001403B8000(&pArg1->n08);
}
