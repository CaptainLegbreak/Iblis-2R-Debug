// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D9630;
struct Object_1437D9630
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* SStrCatSafe(void*, void*, void*);   // 0x00000001403ED400
void* sub_00000001437DC480(void*, void*);   // 0x00000001437DC480
void* sub_00000001437DC520(void*, void*);   // 0x00000001437DC520

// 0x00000001437D9630
int UndecorateObjectName(Object_1437D9630* pArg1, char* dest, int destchars)
{
    if (SStrLen((char const*)pArg1) < 6 || pArg1->ac00[0] != 46 || pArg1->ac00[3] != 85 || !sub_00000001437DC520(&pArg1->n04, (void*)"?@"))
        return 0;
    SStrCopySafe(dest, &pArg1->n04, (void*)(unsigned long long)(unsigned int)destchars);
    char* separator = (char*)sub_00000001437DC480(dest, (void*)"?@");
    if (!separator)
        return 0;
    *separator = 0;
    --separator;
    while (separator >= dest && *separator == 95)
    {
        *separator = 0;
        --separator;
    }
    SStrCatSafe(dest, (void*)" (", (void*)(unsigned long long)(unsigned int)destchars);
    SStrCatSafe(dest, pArg1, (void*)(unsigned long long)(unsigned int)destchars);
    SStrCatSafe(dest, (void*)")", (void*)(unsigned long long)(unsigned int)destchars);
    return 1;
}
