// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A47E70;

void* sub_00000001406FD850();   // 0x00000001406FD850
void* sub_00000001406FD910();   // 0x00000001406FD910
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x0000000140F72980
int sub_0000000140F72980()
{
    return sub_0000000142A47E70((Object_142A47E70*)sub_00000001406FD850()) ? sub_0000000142A47E70((Object_142A47E70*)sub_00000001406FD910()) : 99;
}
