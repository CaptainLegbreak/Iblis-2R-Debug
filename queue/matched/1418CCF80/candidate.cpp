// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CCF80;
struct Object_1418CCF80_1;
struct Object_1418CCF80_2;
struct Object_1418CCF80_3;
struct Object_1418CCF80_3
{
    char _unk0x00[0x18];
};
struct Object_1418CCF80_2
{
    char _unk0x00[0xD0];
};
struct Object_1418CCF80_1
{
    char _unk0x00[0x10];
};
struct Object_1418CCF80
{
    void* _unk0x00[3];
};

void* sub_00000001418CD7E0(void*, void*, void*);   // 0x00000001418CD7E0
void* sub_00000001418CDBF0(void*, void*);   // 0x00000001418CDBF0
void* sub_00000001418CDF40(void*, void*, void*);   // 0x00000001418CDF40
void* sub_00000001418CE000(void*, void*, void*);   // 0x00000001418CE000
void sub_00000001418CE330(void*);   // 0x00000001418CE330
void sub_00000001418CE370(void*);   // 0x00000001418CE370
void sub_00000001418CE8A0(void*, void*, void*, int);   // 0x00000001418CE8A0
void* sub_00000001418D25E0(void*, void*);   // 0x00000001418D25E0
bool sub_00000001418D2E50(void*);   // 0x00000001418D2E50

// 0x00000001418CCF80
bool sub_00000001418CCF80(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_1418CCF80 tLocal1;
    sub_00000001418CE000(&tLocal1, (void*)(long long)nArg3, pArg2);
    Object_1418CCF80_1 tLocal2;
    sub_00000001418CDF40(&tLocal2, nullptr, nullptr);
    Object_1418CCF80_2 tLocal3;
    sub_00000001418CD7E0(&tLocal3, &tLocal2, &tLocal1);
    Object_1418CCF80_2* pLocal4 = &tLocal3;
    if (!sub_00000001418D2E50(pLocal4))
    {
        bool bLocal5 = false;
        sub_00000001418CE330(&tLocal3);
        sub_00000001418CE370(&tLocal1);
        return bLocal5;
    }
    Object_1418CCF80_3 tLocal6;
    sub_00000001418D25E0(pLocal4, &tLocal6);
    void* pLocal7 = pArg1;
    void* pLocal8;
    sub_00000001418CDBF0(&pLocal8, pArg5);
    sub_00000001418CE8A0(&pLocal8, &tLocal6, pLocal7, nArg4);
    bool bLocal9 = true;
    sub_00000001418CE330(&tLocal3);
    sub_00000001418CE370(&tLocal1);
    return bLocal9;
}
