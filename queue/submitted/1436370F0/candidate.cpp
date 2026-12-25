// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436370F0;
struct Object_1436370F0_1;
struct Object_1436370F0_1
{
    char _unk0x00[0x30C];
};
struct Object_1436370F0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_00000001436014D0(void*, void*, void*, int, void*, void*);   // 0x00000001436014D0
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
bool sub_0000000143602150(void*);   // 0x0000000143602150
void* sub_000000014360C2A0(void*, void*);   // 0x000000014360C2A0
void* sub_0000000143637690(void*, void*);   // 0x0000000143637690
void* sub_00000001436377C0(void*, void*);   // 0x00000001436377C0
void* sub_000000014365B390(void*, void*, void*, unsigned char);   // 0x000000014365B390
void* sub_000000014365B490(void*, void*, void*, void*, int, unsigned char, void*, void*, void*);   // 0x000000014365B490
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001436370F0
void* sub_00000001436370F0(Object_1436370F0* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, unsigned char nArg7, void* pArg8, void* pArg9, void* pArg10)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n70);
    void* pLocal2;
    sub_000000014365B390(pArg1, &pLocal2, pArg3, nArg7);
    if (sub_0000000143602150(&pLocal2))
    {
        sub_0000000143637690(pArg2, &pLocal2);
        sub_0000000143601FC0(&pLocal2);
        sub_0000000140A26BD0(&pLocal1);
        return pArg2;
    }
    Object_1436370F0_1 tLocal3 = {};
    void* pLocal4 = sub_00000001436014D0(pArg1, &tLocal3, pArg3, nArg4, pArg5, pArg6);
    if (pLocal4 >= (void*)780)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static_archive_cache.cpp", 64, (char const*)"Unsupported path length '%zu' requested. Max: '%d'", pLocal4, 780);
        sub_000000014360C2A0(pArg2, nullptr);
        sub_0000000143601FC0(&pLocal2);
        sub_0000000140A26BD0(&pLocal1);
        return pArg2;
    }
    void* pLocal5;
    sub_00000001436377C0(&pLocal2, sub_000000014365B490(pArg1, &pLocal5, pArg3, &tLocal3, 2, nArg7, pArg8, pArg9, pArg10));
    sub_0000000143601FC0(&pLocal5);
    sub_0000000143637690(pArg2, &pLocal2);
    sub_0000000143601FC0(&pLocal2);
    sub_0000000140A26BD0(&pLocal1);
    return pArg2;
}
