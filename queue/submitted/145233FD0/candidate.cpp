// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145233FD0;
struct Object_145233FD0
{
    char _unk0x00[0x3E8];
    unsigned char n3E8;                 // 0x3E8
};

bool sub_0000000145250470(void*);   // 0x0000000145250470

// 0x0000000145233FD0
bool sub_0000000145233FD0(Object_145233FD0* pArg1)
{
    return sub_0000000145250470(&pArg1->n3E8) != 0;
}
