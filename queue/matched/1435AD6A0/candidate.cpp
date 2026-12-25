// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AD6A0;
struct Object_1435AD6A0_1;
struct Object_1435AD6A0_2;
struct Object_1435AD6A0_3;
struct Object_1435F3BA0;
struct Object_1435F3BA0_1;
struct Object_1435AD6A0_3
{
    char _unk0x00[0x28];
};
struct Object_1435AD6A0_2
{
    char _unk0x00[0xD0];
    Object_1435F3BA0* pD0;                  // 0xD0
};
struct Object_1435AD6A0_1
{
    void* _unk0x00[2];
};
struct Object_1435AD6A0
{
    char _unk0x00[0x10];
};
struct Object_1435F3BA0_1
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
int sub_00000001435F3BA0(Object_1435F3BA0*, void*, Object_1435F3BA0_1*);   // 0x00000001435F3BA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435AD6A0
void sub_00000001435AD6A0(Object_1435AD6A0_2* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1435F3BA0_1 tLocal1;
    tLocal1.p00 = pArg3;
    tLocal1.n08 = nArg4;
    Object_1435AD6A0 tLocal2;
    Object_1435AD6A0_1 tLocal3;
    tLocal2 = *(Object_1435AD6A0*)sub_00000001435AE380(&tLocal3, pArg2);
    int nLocal4 = sub_00000001435F3BA0(pArg1->pD0, &tLocal2, &tLocal1);
    if (nLocal4 != 0)
    {
        Object_1435AD6A0_3 tLocal5;
        sub_000000014355BE40(&tLocal5, pArg2);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp", 436, (char const*)"Failed to remove file span from dynamic container using key %s. Error (%u) : %s", &tLocal5, nLocal4, sub_00000001435F0750(nLocal4));
    }
    sub_000000014357A330(nLocal4);
}
