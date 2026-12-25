// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406EC3B0;
struct Object_1406EC3B0
{
    void* _unk0x00[3];
};

void sub_00000001406DB180(void*, void*, void*, void*);   // 0x00000001406DB180
void* sub_00000001406DD980(void*);   // 0x00000001406DD980
void* sub_00000001406E2640(void*, void*);   // 0x00000001406E2640
void sub_00000001406E4820(void*);   // 0x00000001406E4820

// 0x00000001406EC3B0
void* sub_00000001406EC3B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001406DD980(pArg4);
    Object_1406EC3B0 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_00000001406E2640(pLocal2, pArg3);
    sub_00000001406DB180(pArg1, pArg2, pLocal4, pLocal1);
    sub_00000001406E4820(pArg3);
    return pArg2;
}
