// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D02D0;
struct Object_1404D02D0
{
    char n00;                           // 0x00
};

extern "C" unsigned long long strlen(const char*);

// 0x00000001404D02D0
void* sub_00000001404D02D0(void* pArg1)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    while (nLocal1 > 0 && ((Object_1404D02D0*)((char*)pArg1 + nLocal1))->n00 != 93)
    {
        --nLocal1;
    }
    if (((Object_1404D02D0*)((char*)pArg1 + nLocal1))->n00 == 93 && nLocal1 >= 3 && (char)(*(unsigned char*)((char*)((char*)pArg1 + nLocal1) + -3)) == 91)
    {
        return (char*)pArg1 + nLocal1 + 1;
    }
    return pArg1;
}
