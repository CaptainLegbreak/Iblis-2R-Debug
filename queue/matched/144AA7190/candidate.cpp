// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA7190;
struct Object_144AA7190_1;
struct Object_144AA7190_2;
struct Object_144AA7190_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_144AA7190_1
{
    void* _unk0x00[4];
};
struct Object_144AA7190
{
    void* _unk0x00[3];
};

void sub_0000000144AA02D0(void*, void*, void*);   // 0x0000000144AA02D0
bool sub_0000000144AA9CD0(void*, void*);   // 0x0000000144AA9CD0
void* sub_0000000144AAA0B0(void*);   // 0x0000000144AAA0B0
void* sub_0000000144AAB420(void*);   // 0x0000000144AAB420
int sub_0000000144AAB440(void*);   // 0x0000000144AAB440
void* sub_0000000144AABF40(void*, void*);   // 0x0000000144AABF40
void* sub_0000000144AAC990(void*, void*, void*);   // 0x0000000144AAC990
bool sub_0000000144AACF60(void*);   // 0x0000000144AACF60
bool sub_0000000144AACFB0(void*);   // 0x0000000144AACFB0
void* sub_0000000144AAD000(void*);   // 0x0000000144AAD000
int sub_0000000144AAD020(void*);   // 0x0000000144AAD020
void* sub_0000000144AAD180(void*);   // 0x0000000144AAD180
void sub_0000000144AADBF0(void*, int);   // 0x0000000144AADBF0
void sub_0000000144C6A950(void*, void*);   // 0x0000000144C6A950

// 0x0000000144AA7190
bool sub_0000000144AA7190(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000144AACF60(pArg2))
        return false;
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000144AAD000(pArg2);
    Object_144AA7190 tLocal3;
    sub_0000000144AAC990(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_144AA7190_1 tLocal5;
    if (sub_0000000144AA9CD0(&tLocal3, sub_0000000144AABF40(pLocal4, &tLocal5)))
        return false;
    void* pLocal6 = ((Object_144AA7190_2*)sub_0000000144AAA0B0(&tLocal3))->p08;
    bool bLocal7 = false;
    if (sub_0000000144AACFB0(pArg2))
    {
        sub_0000000144AADBF0(pLocal6, sub_0000000144AAD020(pArg2));
        bLocal7 = true;
    }
    if (sub_0000000144AAB440(pArg2) > 0)
    {
        void* pLocal8 = sub_0000000144AAD180(pLocal6);
        void* pLocal9 = sub_0000000144AAB420(pArg2);
        sub_0000000144AA02D0(pLocal9, pLocal8, nullptr);
        bLocal7 = true;
    }
    if (pArg3)
        sub_0000000144C6A950(pArg3, pLocal6);
    return bLocal7;
}
