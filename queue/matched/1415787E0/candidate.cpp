// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415787E0;
struct Object_142995D60;
struct Object_1415787E0
{
    void* _unk0x00[2];
};

void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
float sub_0000000141579F00(void*);   // 0x0000000141579F00
void* sub_000000014157A810(void*);   // 0x000000014157A810
bool sub_000000014157ABA0(void*);   // 0x000000014157ABA0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
void* sub_0000000142996170(int);   // 0x0000000142996170
bool sub_0000000142999650(int);   // 0x0000000142999650

// 0x00000001415787E0
float sub_00000001415787E0(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_000000014157ABA0(pArg2))
    {
        Object_1415787E0 tLocal1;
        sub_00000001403D46C0(&tLocal1, 1.0f, 1.0f, 0.0f, 1.0f);
        sub_0000000142995D60(0, (Object_142995D60*)(&tLocal1));
        sub_000000014294E2D0((void*)" %zu KB", (unsigned long long)(long long)sub_000000014157A810(pArg2) / 0x400);
    }
    else
    {
        sub_0000000142995D60(0, (Object_142995D60*)sub_0000000142996170(0));
        sub_000000014294E2D0((void*)"[%zu KB]", (unsigned long long)(long long)sub_000000014157A810(pArg2) / 0x400);
    }
    if (sub_0000000142999650(0))
        sub_0000000141579F00(pArg2);
    return sub_0000000142995E00(1);
}
