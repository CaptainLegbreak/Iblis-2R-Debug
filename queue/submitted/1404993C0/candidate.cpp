// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404993C0;
struct Object_1404993C0
{
    char _unk0x00[0x44];
    char c44;                               // 0x44
    char c45;                               // 0x45
    char c46;                               // 0x46
};

void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80

// 0x00000001404993C0
bool sub_00000001404993C0(unsigned char nArg1, int nArg2, void* pArg3, int nArg4)
{
    Object_1404993C0* pLocal1 = (Object_1404993C0*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
        return false;
    char szLocal2[4];
    szLocal2[0] = (char)(pLocal1->c44 != 32 ? pLocal1->c44 : 0);
    szLocal2[1] = (char)(pLocal1->c45 != 32 ? pLocal1->c45 : 0);
    szLocal2[2] = (char)(pLocal1->c46 != 32 ? pLocal1->c46 : 0);
    szLocal2[3] = 0;
    szLocal2[2] = 0;
    sub_0000000143776A30(pArg3, (void*)(long long)nArg4, (void*)"Data\\Global\\Monsters\\");
    sub_0000000143776B80(pArg3, (void*)(long long)nArg4, szLocal2);
    sub_0000000143776B80(pArg3, (void*)(long long)nArg4, (void*)"\\Cof\\palshift.dat");
    return true;
}
