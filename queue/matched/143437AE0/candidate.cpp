// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143437AE0;
struct Object_143437AE0_1;
struct Object_143437AE0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_143437AE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
};

extern void* g_000000014B079B80;   // 0x000000014B079B80
void* sub_0000000143400180(void*);   // 0x0000000143400180
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
char sub_0000000143437920(int);   // 0x0000000143437920
void* sub_00000001434380B0(void*, void*, void*);   // 0x00000001434380B0
void* sub_0000000143438160(void*);   // 0x0000000143438160
void* sub_00000001434381C0(void*);   // 0x00000001434381C0
void* sub_00000001434386B0(void*);   // 0x00000001434386B0
void* sub_0000000143438B50(void*, void*);   // 0x0000000143438B50
void sub_0000000143438C10(void*);   // 0x0000000143438C10
char sub_0000000143438CF0(int);   // 0x0000000143438CF0
void* sub_0000000143438D20(void*);   // 0x0000000143438D20
void* sub_0000000143438D40(void*);   // 0x0000000143438D40
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
unsigned long long sub_0000000145343720(void*, void*, void*, void*);   // 0x0000000145343720
// iblis: differs eight bytes of the result are used here
void* sub_00000001453439F0(void*, void*);   // 0x00000001453439F0
void* sub_0000000145343A30(void*, void*);   // 0x0000000145343A30
void* sub_0000000145343B10(void*, void*, void*, void*);   // 0x0000000145343B10
void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0
int sub_0000000145344170(void*);   // 0x0000000145344170
unsigned char sub_00000001453442D0(char*, char*);   // 0x00000001453442D0

// 0x0000000143437AE0
void* sub_0000000143437AE0(void* pArg1, char* pArg2, int nArg3, int* pArg4)
{
    if (sub_0000000143437920(*pArg4))
        return nullptr;
    if (!pArg2 || !*pArg2)
    {
        *pArg4 = 1;
        return nullptr;
    }
    Object_143437AE0* pLocal1 = nullptr;
    if (!pArg1)
    {
        if (!strcmp(pArg2, "nfc"))
            pLocal1 = (Object_143437AE0*)sub_0000000143400180(pArg4);
        else if (!strcmp(pArg2, "nfkc"))
            pLocal1 = (Object_143437AE0*)sub_0000000143438160(pArg4);
        else if (!strcmp(pArg2, "nfkc_cf"))
            pLocal1 = (Object_143437AE0*)sub_00000001434381C0(pArg4);
    }
    if (!pLocal1 && sub_0000000143438CF0(*pArg4))
    {
        void* pLocal2;
        sub_0000000143424F60(&pLocal2, nullptr);
        if (g_000000014B079B80)
            pLocal1 = (Object_143437AE0*)sub_0000000145343CA0(g_000000014B079B80, pArg2);
        sub_0000000143424FD0(&pLocal2);
        if (!pLocal1)
        {
            void* pLocal3;
            sub_0000000143438B50(&pLocal3, sub_00000001434380B0(pArg1, pArg2, pArg4));
            if (sub_0000000143438CF0(*pArg4))
            {
                void* pLocal4;
                sub_0000000143424F60(&pLocal4, nullptr);
                if (!g_000000014B079B80)
                {
                    g_000000014B079B80 = (void*)sub_0000000145343720((void*)sub_0000000145344170, (void*)sub_00000001453442D0, nullptr, pArg4);
                    if (sub_0000000143437920(*pArg4))
                    {
                        void* pLocal5 = nullptr;
                        sub_0000000143424FD0(&pLocal4);
                        sub_0000000143438C10(&pLocal3);
                        return pLocal5;
                    }
                    sub_00000001453439F0(g_000000014B079B80, (void*)sub_000000014533DB30);
                    sub_0000000145343A30(g_000000014B079B80, (void*)sub_00000001434386B0);
                }
                Object_143437AE0* pLocal6 = (Object_143437AE0*)sub_0000000145343CA0(g_000000014B079B80, pArg2);
                if (!pLocal6)
                {
                    int nLocal7 = (int)(&((Object_143437AE0_1*)strlen(pArg2))->n01);
                    void* pLocal8 = sub_000000014533DA20((void*)(long long)nLocal7);
                    if (!pLocal8)
                    {
                        *pArg4 = 7;
                        void* pLocal9 = nullptr;
                        sub_0000000143424FD0(&pLocal4);
                        sub_0000000143438C10(&pLocal3);
                        return pLocal9;
                    }
                    sub_000000014533D970(pArg2, (void*)1);
                    memcpy(pLocal8, (const void*)pArg2, nLocal7);
                    pLocal1 = (Object_143437AE0*)sub_0000000143438D20(&pLocal3);
                    void* pLocal10 = sub_0000000143438D40(&pLocal3);
                    void* pLocal11 = g_000000014B079B80;
                    sub_0000000145343B10(pLocal11, pLocal8, pLocal10, pArg4);
                }
                else
                    pLocal1 = pLocal6;
                sub_0000000143424FD0(&pLocal4);
            }
            sub_0000000143438C10(&pLocal3);
        }
    }
    if (pLocal1 && sub_0000000143438CF0(*pArg4))
    {
        switch (nArg3)
        {
        case 0:
            return &pLocal1->n08;
        case 1:
            return &pLocal1->n20;
        case 2:
            return &pLocal1->n30;
        case 3:
            return &pLocal1->n40;
        }
    }
    return nullptr;
}
