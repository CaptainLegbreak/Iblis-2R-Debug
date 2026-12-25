// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B1CF0;
struct Object_1403B1CF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x103];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x103];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x103];
    unsigned char n30C;                     // 0x30C
};

extern char g_0000000145BD8085[];   // 0x0000000145BD8085
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403B4BE0(void*, void*);   // 0x00000001403B4BE0
void OpenArchiveFile(void*, void*, void*);   // 0x00000001403B4C10
void* sub_00000001403B4C50(void*, void*);   // 0x00000001403B4C50
void* sub_00000001403B54D0(void*, void*);   // 0x00000001403B54D0
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001419A9270();   // 0x00000001419A9270
bool sub_000000014378E300(char*);   // 0x000000014378E300

// 0x00000001403B1CF0
bool sub_00000001403B1CF0(void* pArg1, Object_1403B1CF0* pArg2)
{
    if (sub_00000001403B8000(pArg1) == (void*)1)
        return false;
    void* pLocal1 = g_0000000145BD8085;
    if (!sub_000000014378E300((char*)sub_000000014033DC20(sub_00000001403B6430(pArg1, (void*)1))))
        pLocal1 = sub_00000001419A9270();
    char szLocal2[260] = {};
    for (long long nLocal3 = 1; (unsigned long long)nLocal3 < (unsigned long long)sub_00000001403B8000(pArg1); ++nLocal3)
    {
        sub_00000001403B54D0(szLocal2, sub_000000014033DC20(sub_00000001403B6430(pArg1, (void*)nLocal3)));
        sub_00000001403B54D0(szLocal2, (void*)" ");
    }
    void* pLocal4 = (void*)SStrLen((char const*)szLocal2);
    if (pLocal4)
        szLocal2[(long long)((char*)pLocal4 - 1)] = 0;
    sub_00000001403B4C50(&pArg2->n208, szLocal2);
    OpenArchiveFile(&pArg2->n104, pLocal1, &pArg2->n208);
    sub_00000001403B4BE0(&pArg2->n30C, szLocal2);
    OpenArchiveFile(&pArg2->n00, &pArg2->n104, &pArg2->n30C);
    return true;
}
