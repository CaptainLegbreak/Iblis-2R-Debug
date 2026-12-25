// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493CC7D2[];   // 0x00000001493CC7D2
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
bool sub_0000000145312670(void*);   // 0x0000000145312670
void* sub_0000000145312710(void*);   // 0x0000000145312710
void* sub_0000000145312F00(void*);   // 0x0000000145312F00

// 0x00000001453127F0
void* sub_00000001453127F0(void* pArg1, Object_14038C1A0* pArg2)
{
    if (sub_00000001403975D0(pArg2))
    {
        void* pLocal1;
        sub_00000001403353E0(pArg1, (void const*)g_00000001493CC7D2, (unsigned long long)sub_0000000140335370(&pLocal1));
        return pArg1;
    }
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (!sub_0000000145312670(pArg2))
    {
        Buffer tLocal3;
        String_000000014005D040(&tLocal2, sub_0000000145312710(&tLocal3));
        FreeBuffer(tLocal3);
    }
    if (*(char*)sub_0000000145312F00(pArg2) != 92 && sub_0000000140397DD0(pArg2, 58, nullptr) == (void*)-1)
        sub_00000001403D8E40(&tLocal2, 92);
    sub_000000014038C1A0(&tLocal2, pArg2);
    sub_0000000140335390(pArg1, &tLocal2);
    FreeBuffer(tLocal2);
    return pArg1;
}
