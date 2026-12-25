// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197A010;
struct Object_14197A010
{
    char _unk0x00[0x20];
};

void* sub_000000014052F050(void*);   // 0x000000014052F050
float sub_0000000140530AA0(void*);   // 0x0000000140530AA0
bool sub_0000000141984D40(void*);   // 0x0000000141984D40
void* sub_0000000141984E40(void*);   // 0x0000000141984E40
void sub_00000001437091B0(void*, char, void*);   // 0x00000001437091B0
char sub_00000001437092B0(void*, void*);   // 0x00000001437092B0
// iblis: differs its result is read at the size this caller uses
void sub_0000000143709420(void*, void*);   // 0x0000000143709420
void* sub_00000001437095E0();   // 0x00000001437095E0

// 0x000000014197A010
void sub_000000014197A010()
{
    void* pLocal1 = sub_00000001437095E0();
    if (sub_00000001437092B0(pLocal1, nullptr) == -1)
    {
        Object_14197A010 tLocal2;
        sub_000000014052F050(&tLocal2);
        sub_0000000143709420(pLocal1, &tLocal2);
        if (!sub_0000000141984D40(&tLocal2))
            sub_00000001437091B0(pLocal1, *(unsigned char*)sub_0000000141984E40(&tLocal2), nullptr);
        sub_0000000140530AA0(&tLocal2);
    }
}
