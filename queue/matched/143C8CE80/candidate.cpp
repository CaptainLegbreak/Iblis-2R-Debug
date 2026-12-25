// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8CE80;
struct Object_143C8CE80_1;
struct Object_143C8CE80_2;
struct Object_143DA9A80;
struct Object_143C8CE80_2
{
    void* _unk0x00[6];
};
struct Object_143C8CE80_1
{
    char _unk0x00[0x20];
};
struct Object_143C8CE80
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
};
struct Object_143DA9A80
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
bool sub_0000000143D1BA70(void*, void*, void*, void*);   // 0x0000000143D1BA70
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143C8CE80
bool sub_0000000143C8CE80(Object_143C8CE80* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        Object_143C8CE80_1 tLocal2;
        sub_0000000144B4B120(&tLocal2);
        sub_0000000143CA1230(&tLocal2, (int)pArg2);
        Object_143C8CE80_2 tLocal3;
        sub_0000000143C7A790(&tLocal3, 0);
        void* pLocal4 = &pArg1->p2878->nF0;
        bLocal1 = sub_0000000143D1BA70(pLocal4, &tLocal2, pArg3, &tLocal3);
        sub_0000000143C7C260(&tLocal3);
        sub_0000000144B4B170(&tLocal2);
    }
    return bLocal1;
}
