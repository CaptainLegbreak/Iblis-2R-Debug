// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

extern char g_000000014818E0A5[];   // 0x000000014818E0A5
int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
int sub_00000001404D1230(void*, void*, void*, ...);   // 0x00000001404D1230
int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310
int sub_0000000143284FB0(int);   // 0x0000000143284FB0
int sub_0000000143284FE0(int, int);   // 0x0000000143284FE0
void* sub_00000001433C7A40(void*);   // 0x00000001433C7A40
void* sub_00000001433C7B40(unsigned char);   // 0x00000001433C7B40

// 0x00000001432806D0
void sub_00000001432806D0(void* pArg1, void* pArg2, unsigned char nArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7)
{
    char szLocal1[32];
    if (Byte(nArg3) != Byte(0) || *(int*)((char*)&pArg5 + 4) != 0)
        sub_00000001403440A0(szLocal1, (void*)" %s (0x%08x)", sub_00000001433C7A40(pArg5), *(int*)((char*)&pArg5 + 4));
    else
        szLocal1[0] = 0;
    char szLocal2[128];
    if (pArg4)
        sub_0000000140BC0310(szLocal2, (void*)"%s: ", pArg4);
    else
        szLocal2[0] = 0;
    void* pLocal3 = sub_0000000143284FB0(sub_0000000143284FE0(nArg6, 1)) ? (void*)"\n" : g_000000014818E0A5;
    sub_00000001404D1230(pArg1, pArg2, (void*)"prism: %s%s: %s%s%s", sub_00000001433C7B40(nArg3), szLocal1, szLocal2, pArg7, pLocal3);
}
