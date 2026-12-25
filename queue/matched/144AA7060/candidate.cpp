// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA7060;
struct Object_144AA7060_1;
struct Object_144AA7060_2;
struct Object_144AA7060_2
{
    void* _unk0x00[3];
};
struct Object_144AA7060_1
{
    void* _unk0x00[3];
};
struct Object_144AA7060
{
    void* _unk0x00[3];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DA0280(void*);   // 0x0000000143DA0280
bool sub_00000001449D4D20(void*, void*);   // 0x00000001449D4D20
void* sub_0000000144AA9D70(void*, void*);   // 0x0000000144AA9D70
void* sub_0000000144AABF40(void*, void*);   // 0x0000000144AABF40
void* sub_0000000144AAC990(void*, void*, void*);   // 0x0000000144AAC990
bool sub_0000000144AACF10(void*);   // 0x0000000144AACF10
void* sub_0000000144C6A590(void*, void*);   // 0x0000000144C6A590

// 0x0000000144AA7060
bool sub_0000000144AA7060(void* pArg1, void* pArg2)
{
    if (!sub_0000000144AACF10(pArg2))
        return false;
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000143DA0280(pArg2);
    Object_144AA7060 tLocal3;
    Object_144AA7060_1 tLocal4;
    tLocal4 = *(Object_144AA7060_1*)sub_0000000144AAC990(pLocal1, &tLocal3, &pLocal2);
    void* pLocal5 = pArg1;
    Object_144AA7060_2 tLocal6;
    if (sub_00000001449D4D20(&tLocal4, sub_0000000144AABF40(pLocal5, &tLocal6)))
        return false;
    void* pLocal7 = operator new(88);
    void* pLocal8;
    if (pLocal7)
        pLocal8 = sub_0000000144C6A590(pLocal7, pArg2);
    else
        pLocal8 = nullptr;
    void* pLocal9 = pArg1;
    void* pLocal10 = sub_0000000143DA0280(pArg2);
    *(void**)sub_0000000144AA9D70(pLocal9, &pLocal10) = pLocal8;
    return true;
}
