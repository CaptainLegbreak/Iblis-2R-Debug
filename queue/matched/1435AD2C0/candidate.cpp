// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AD2C0;
struct Object_1435AD2C0_1;
struct Object_1435AD2C0_2;
struct Object_1435AD2C0_3;
struct Object_1435AD2C0_4;
struct Object_1435F54C0;
struct Object_1435AD2C0_4
{
    char _unk0x00[0x28];
};
struct Object_1435AD2C0_3
{
    char _unk0x00[0x28];
};
struct Object_1435AD2C0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0xC0];
    Object_1435F54C0* pD0;                  // 0xD0
};
struct Object_1435AD2C0_1
{
    void* _unk0x00[2];
};
struct Object_1435AD2C0
{
    char _unk0x00[0x10];
};

void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
unsigned char sub_000000014357A330(int);   // 0x000000014357A330
int sub_00000001435AD800(void*, void*, int);   // 0x00000001435AD800
void* sub_00000001435AE380(void*, void*);   // 0x00000001435AE380
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_00000001435F22B0(Object_1435F54C0*, void*, int);   // 0x00000001435F22B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435AD2C0
void sub_00000001435AD2C0(Object_1435AD2C0_2* pArg1, void* pArg2, int nArg3)
{
    Object_1435AD2C0 tLocal1;
    Object_1435AD2C0_1 tLocal2;
    tLocal1 = *(Object_1435AD2C0*)sub_00000001435AE380(&tLocal2, pArg2);
    int nLocal3 = sub_00000001435F22B0(pArg1->pD0, &tLocal1, nArg3);
    if (nLocal3 == 12)
    {
        Object_1435AD2C0_3 tLocal4;
        sub_000000014355BE40(&tLocal4, pArg2);
        if (0 != 1)
            LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp", 377, (char const*)"Reallocating already reserved file due to size mismatch using key %s. New size is %u bytes.", &tLocal4, nArg3);
        sub_0000000143532BF0(pArg1->p08, (void*)"dynamic_container.reserve.file_already_exists", (void*)1, 1.0f);
        nLocal3 = sub_00000001435AD800(pArg1, pArg2, nArg3);
    }
    if (nLocal3 != 0)
    {
        Object_1435AD2C0_4 tLocal5;
        sub_000000014355BE40(&tLocal5, pArg2);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp", 388, (char const*)"Failed to reserve space in dynamic container using key %s. Error (%u): %s", &tLocal5, nLocal3, sub_00000001435F0750(nLocal3));
    }
    sub_000000014357A330(nLocal3);
}
