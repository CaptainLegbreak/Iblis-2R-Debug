// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DA98B0;
struct Object_143DA98B0
{
    char _unk0x00[0x50CBF8];
    unsigned char n50CBF8;              // 0x50CBF8
};

int sub_0000000142A22140(void*);   // 0x0000000142A22140

// 0x0000000143DA98B0
bool sub_0000000143DA98B0(Object_143DA98B0* pArg1)
{
    return sub_0000000142A22140(&pArg1->n50CBF8) == 5;
}
