// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449E2F70;
struct Object_1449E2F70_1;
struct Object_1449E2F70_2;
struct Object_1449E2F70_2
{
    void* _unk0x00[4];
};
struct Object_1449E2F70_1
{
    void* _unk0x00[3];
};
struct Object_1449E2F70
{
    void* _unk0x00[3];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DA02C0(void*);   // 0x0000000143DA02C0
bool sub_00000001449D4DC0(void*, void*);   // 0x00000001449D4DC0
void* sub_00000001449D4F70(void*, void*);   // 0x00000001449D4F70
void* sub_00000001449F5BD0(void*, void*);   // 0x00000001449F5BD0
void* sub_00000001449FA220(void*, void*, void*);   // 0x00000001449FA220
void* sub_0000000144C675A0(void*, void*);   // 0x0000000144C675A0

// 0x00000001449E2F70
unsigned char sub_00000001449E2F70(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143DA02C0(pArg2);
    void* pLocal2 = pArg1;
    Object_1449E2F70 tLocal3;
    Object_1449E2F70_1 tLocal4;
    tLocal4 = *(Object_1449E2F70_1*)sub_00000001449FA220(pLocal2, &tLocal3, &pLocal1);
    void* pLocal5 = pArg1;
    Object_1449E2F70_2 tLocal6;
    if (sub_00000001449D4DC0(&tLocal4, sub_00000001449F5BD0(pLocal5, &tLocal6)))
        return 0;
    void* pLocal7 = operator new(80);
    void* pLocal8;
    if (pLocal7)
        pLocal8 = sub_0000000144C675A0(pLocal7, pArg2);
    else
        pLocal8 = nullptr;
    void* pLocal9 = pArg1;
    *(void**)sub_00000001449D4F70(pLocal9, &pLocal1) = pLocal8;
    return 1;
}
