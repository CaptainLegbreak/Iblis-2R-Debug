// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14038C1A0;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_144F146C0;
struct Object_144F146C0_1;
struct Object_144F146C0_1
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xAF];
    void* p180;                             // 0x180
    void* p188;                             // 0x188
};
struct Object_144F146C0
{
    char _unk0x00[0x90];
};
struct Object_14038C1A0
{
    void* _unk0x00[5];
};
struct Buffer
{
    void* _unk0x00[5];
};
struct Object_1403C4690
{
    char _unk0x00[0x10];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000144F146C0
void sub_0000000144F146C0(Object_144F146C0_1* pArg1, Object_14038C1A0* pArg2)
{
    Object_144F146C0 tLocal1;
    Object_1403C4690 tLocal2;
    Buffer tLocal3;
    Object_14038C1A0 tLocal4;
    Object_144F146C0* pLocal5;
    unsigned char nLocal6;
    switch (sub_0000000143A6B4B0((char const*)sub_000000014033DC20(pArg2)))
    {
    case 400:
        sub_0000000140387B90((LootFilterString*)(&pArg1->nD0), (void*)"HTTP/1.1 400 Bad Request\r\n");
        break;
    case 413:
        sub_0000000140387B90((LootFilterString*)(&pArg1->nD0), (void*)"HTTP/1.1 413 Request Entity Too Large\r\n");
        break;
    case 501:
        sub_0000000140387B90((LootFilterString*)(&pArg1->nD0), (void*)"HTTP/1.1 501 Not Implemented\r\n");
        break;
    default:
        sub_00000001403BECE0(&tLocal2, 24, 1);
        pLocal5 = &tLocal1;
        sub_0000000140A1BFF0(pLocal5, pArg1->nC8);
        sub_00000001403353E0(&tLocal4, (void const*)"HTTP/1.1 ", (unsigned long long)sub_0000000140335370(&nLocal6));
        sub_000000014038C1A0(&pArg1->nD0, &tLocal4);
        sub_000000014038C1A0(&pArg1->nD0, (Object_14038C1A0*)sub_00000001403C4690(&tLocal2, &tLocal3));
        FreeBuffer(tLocal3);
        if (!sub_00000001403975D0(pArg2))
        {
            sub_00000001403FEA90(&pArg1->nD0, (void*)" ");
            sub_000000014038C1A0(&pArg1->nD0, pArg2);
        }
        FreeBuffer(*(Buffer*)(&tLocal4));
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal2));
    }
    pArg1->p188 = nullptr;
    pArg1->p180 = nullptr;
}
