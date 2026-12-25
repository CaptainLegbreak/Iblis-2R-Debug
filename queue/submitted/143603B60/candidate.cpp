// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143603B60;
struct Object_143603B60_1;
struct Object_143603B60_2;
struct Object_143603B60_3;
struct Object_143603B60_4;
struct Object_143603B60_4
{
    char _unk0x00[0x100];
};
struct Object_143603B60_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143603B60_2
{
    char _unk0x00[0x10];
};
struct Object_143603B60_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
};
struct Object_143603B60
{
    char _unk0x00[0x30];
    Object_143603B60_1* p30;                // 0x30
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
bool sub_00000001436070C0(void*, void*, void*, void*, int, void*, void*);   // 0x00000001436070C0
void* sub_000000014360CF40(void*);   // 0x000000014360CF40
bool sub_000000014360E230(void*);   // 0x000000014360E230
int sub_00000001437918A0(void**, void*, int, unsigned long long, int*);   // 0x00000001437918A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143603B60
int sub_0000000143603B60(Object_143603B60* pArg1, void* pArg2, long long nArg3, int nArg4, void* pArg5, void* pArg6)
{
    if (pArg1->p30 && sub_000000014360E230(pArg1->p30) && ((nArg3 & ~((unsigned long long)pArg1->p30->n0C - 1)) != nArg3 || (nArg4 & ~(pArg1->p30->n0C - 1)) != nArg4))
    {
        Object_143603B60_2 tLocal1;
        Object_143603B60_2* pLocal2 = &tLocal1;
        unsigned char nLocal3;
        bool bLocal4 = sub_00000001436070C0(pArg1, sub_0000000143601960(pLocal2, pArg2), pArg5, (void*)nArg3, nArg4, &nLocal3, pArg6);
        if (!nLocal3)
        {
            if (!bLocal4)
            {
                int nLocal5 = 8;
                sub_0000000143601FC0(pArg2);
                return nLocal5;
            }
            int nLocal6 = 0;
            sub_0000000143601FC0(pArg2);
            return nLocal6;
        }
    }
    int nLocal7 = sub_00000001437918A0((void**)(&((Object_143603B60_3*)sub_000000014360CF40(pArg2))->n30), pArg5, nArg4, nArg3, (int*)pArg6);
    if (!sub_000000014033AD30(&nLocal7))
    {
        Object_143603B60_4 tLocal8;
        sub_0000000143537150(&tLocal8, &nLocal7);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp", 601, (char const*)"Failed to read %u bytes from container archive at offset %llu. Error (%u): %s", nArg4, nArg3, nLocal7, &tLocal8);
        int nLocal9 = 8;
        sub_0000000143601FC0(pArg2);
        return nLocal9;
    }
    int nLocal10 = 0;
    sub_0000000143601FC0(pArg2);
    return nLocal10;
}
