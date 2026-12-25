// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AD000;
struct Object_1435AD000_1;
struct Object_1435AD000_2;
struct Object_1435AD000_3;
struct Object_1435AD000_4;
struct Object_1435AD000_4
{
    char _unk0x00[0x28];
};
struct Object_1435AD000_3
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct Object_1435AD000_2
{
    void* _unk0x00[2];
};
struct Object_1435AD000_1
{
    char _unk0x00[0x10];
};
struct Object_1435AD000
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
unsigned char sub_000000014357A330(int);   // 0x000000014357A330
void* sub_00000001435AE380(void*, void*);   // 0x00000001435AE380
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_00000001435F2EB0(void*, void*, void*, void*, int);   // 0x00000001435F2EB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435AD000
void sub_00000001435AD000(Object_1435AD000_3* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_1435AD000 tLocal1;
    tLocal1.p00 = pArg4;
    tLocal1.n08 = nArg5;
    Object_1435AD000_1 tLocal2;
    Object_1435AD000_2 tLocal3;
    tLocal2 = *(Object_1435AD000_1*)sub_00000001435AE380(&tLocal3, pArg2);
    int nLocal4 = sub_00000001435F2EB0(pArg1->pD0, &tLocal2, &tLocal1, pArg3, 0);
    if (nLocal4 != 0)
    {
        Object_1435AD000_4 tLocal5;
        sub_000000014355BE40(&tLocal5, pArg2);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp", 323, (char const*)"Failed to write file to dynamic container using key %s. Error (%u): %s", &tLocal5, nLocal4, sub_00000001435F0750(nLocal4));
    }
    sub_000000014357A330(nLocal4);
}
