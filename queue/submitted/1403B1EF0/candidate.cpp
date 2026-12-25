// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B1EF0;
struct Object_1403B1EF0
{
    char _unk0x00[0x410];
};

bool sub_00000001403B1C80(void*);   // 0x00000001403B1C80
bool sub_00000001403B1CF0(void*, void*);   // 0x00000001403B1CF0
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
bool sub_00000001437975D0(void*);   // 0x00000001437975D0

// 0x00000001403B1EF0
void sub_00000001403B1EF0(void* pArg1)
{
    Object_1403B1EF0 tLocal1 = {};
    if (!sub_00000001403B1CF0(pArg1, &tLocal1))
        return;
    if (sub_00000001437906D0(&tLocal1))
    {
        if (sub_00000001403B1C80(&tLocal1))
            sub_00000001403B8B90((void*)"Opening file \"%s\"", &tLocal1);
        else
            sub_00000001403B8B90((void*)"Failed to open file \"%s\"", &tLocal1);
        return;
    }
    if (sub_00000001437975D0(&tLocal1))
    {
        if (sub_00000001403B1C80(&tLocal1))
            sub_00000001403B8B90((void*)"Opening directory \"%s\"", &tLocal1);
        else
            sub_00000001403B8B90((void*)"Failed to open directory \"%s\"", &tLocal1);
        return;
    }
    sub_00000001403B8B90((void*)"Could not find \"%s\"", &tLocal1);
}
