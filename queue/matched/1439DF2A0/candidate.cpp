// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record140F0C810Strc;
struct Object_1439DF2A0;
struct Object_1439DF2A0_1;
struct Object_1439DF2A0_2;
struct Object_1439DF2A0_3;
struct ProfilerBuffer;
struct Object_1439DF2A0_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1439DF2A0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1439DF2A0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1439DF2A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_000000014033C580();   // 0x000000014033C580
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014033E0D0(void*, void*);   // 0x000000014033E0D0
// iblis: differs this caller does not show the class behind the pointer
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
void* sub_00000001439E27D0(void*, int);   // 0x00000001439E27D0

// 0x00000001439DF2A0
void ___tracy_emit_zone_end(void* pArg1)
{
    if (*(int*)((char*)&pArg1 + 4) == 0)
        return;
    ProfilerBuffer* pLocal1 = tracy::GetToken();
    void* pLocal2 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal1);
    Object_1439DF2A0* pLocal3;
    Object_1439DF2A0_1* pLocal4 = (Object_1439DF2A0_1*)sub_000000014033E0D0(pLocal1, &pLocal3);
    sub_0000000140338050(&pLocal4->n00, 41);
    sub_00000001439E27D0(&pLocal4->n01, (int)pArg1);
    sub_000000014033F6B0(pLocal2, &pLocal3->n01, 3);
    ProfilerBuffer* pLocal5 = tracy::GetToken();
    void* pLocal6 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal5);
    Object_1439DF2A0_2* pLocal7;
    Object_1439DF2A0_3* pLocal8 = (Object_1439DF2A0_3*)sub_000000014033E0D0(pLocal5, &pLocal7);
    sub_0000000140338050(&pLocal8->n00, 15);
    sub_0000000140338080(&pLocal8->n01, sub_000000014033C580());
    sub_000000014033F6B0(pLocal6, &pLocal7->n01, 3);
}
