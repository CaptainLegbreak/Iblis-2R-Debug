// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332D370;
struct Object_14332D370
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

void* sub_00000001433088B0(void*, int);   // 0x00000001433088B0

// 0x000000014332D370
void sub_000000014332D370(void* pArg1, void* buffer, int offset)
{
    Object_14332D370* cmd = (Object_14332D370*)sub_00000001433088B0(pArg1, 49);
    cmd->p10 = buffer;
    cmd->n18 = offset;
}
