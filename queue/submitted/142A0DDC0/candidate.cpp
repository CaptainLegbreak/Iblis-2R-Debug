// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A0DDC0;
struct Object_142A0DDC0
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};

extern "C" char* strchr(const char*, int);

// 0x0000000142A0DDC0
int sub_0000000142A0DDC0(Object_142A0DDC0* pArg1)
{
    if (pArg1->n10 < 256 && strchr("imgui", (char)(*(unsigned char*)((char*)pArg1 + 16))))
    {
        return 0;
    }
    return 1;
}
