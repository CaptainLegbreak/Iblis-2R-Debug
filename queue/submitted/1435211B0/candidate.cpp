// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435211B0;
struct Object_1435211B0
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143523EC0(void*, void*);   // 0x0000000143523EC0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0

// 0x00000001435211B0
int sub_00000001435211B0(void* pArg1, void* pArg2)
{
    return sub_0000000143523EC0(sub_00000001435277F0(pArg1), &((Object_1435211B0*)sub_00000001435277F0(pArg2))->n00);
}
