// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1430C1BF0;
struct Object_1430C1BF0_1;
struct Object_1430C1BF0_2;
struct Object_1430C1BF0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x6C];
};
struct Object_1430C1BF0_1
{
    char _unk0x00[0x130];
};
#pragma pack(push, 1)
struct Object_1430C1BF0
{
    void* _unk0x00[19];
    short _unk0x98;
    char _unk0x9A;
};
#pragma pack(pop)
struct Buffer
{
    void* _unk0x00[2];
};

void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void* sub_000000014040D270(void*, void*);   // 0x000000014040D270
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_000000014060AA30(void*, void*);   // 0x000000014060AA30
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900

// 0x00000001430C1BF0
unsigned char sub_00000001430C1BF0(Object_1430C1BF0_2* pArg1, void* pArg2)
{
    Object_1430C1BF0 tLocal1 = {};
    sub_000000014060AA30(sub_000000014040D3E0(&tLocal1), pArg2);
    sub_000000014040D270(sub_000000014040D3E0(&tLocal1), (void*)".0");
    void* pLocal2 = sub_00000001419855E0();
    Object_1430C1BF0_1 tLocal3;
    void* pLocal4 = sub_00000001403558F0(&tLocal3, sub_0000000140410590(&tLocal1));
    Buffer tLocal5;
    sub_0000000141985900(pLocal2, &tLocal5, pLocal4, 0);
    sub_00000001404270D0(&tLocal3);
    if (!sub_00000001405338E0(sub_000000014049A420(&tLocal5)) || !sub_000000014049AB90(sub_000000014049A420(&tLocal5)) || sub_000000014054A7C0(sub_000000014049A420(&tLocal5)) != (void*)112)
    {
        unsigned char nLocal6 = 0;
        ReleaseBuffer(tLocal5);
        return nLocal6;
    }
    Object_1430C1BF0_2* pLocal7 = (Object_1430C1BF0_2*)sub_000000014049AB90(sub_000000014049A420(&tLocal5));
    if (pLocal7->n00 != -250921649)
    {
        unsigned char nLocal8 = 0;
        ReleaseBuffer(tLocal5);
        return nLocal8;
    }
    *pArg1 = *pLocal7;
    unsigned char nLocal9 = 1;
    ReleaseBuffer(tLocal5);
    return nLocal9;
}
