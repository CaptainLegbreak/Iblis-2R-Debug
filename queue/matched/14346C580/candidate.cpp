// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346C580;
struct Object_14346C580_1;
struct Object_14346C580_1
{
    char _unk0x00[0x18];
};
struct Object_14346C580
{
    char _unk0x00[0xD0];
};

char sub_0000000143468F30(int);   // 0x0000000143468F30
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void sub_000000014346A8E0(void*);   // 0x000000014346A8E0
void* sub_000000014346BED0(void*, void*, void*, void*);   // 0x000000014346BED0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014346F5E0(void*, void*, void*, void*);   // 0x000000014346F5E0
void* sub_0000000143471930(void*);   // 0x0000000143471930
void sub_00000001434A04D0(void*);   // 0x00000001434A04D0

// 0x000000014346C580
void sub_000000014346C580(void* pArg1, char* pArg2, void* pArg3, int* pArg4)
{
    if (sub_0000000143468F30(*pArg4))
        return;
    if (!pArg2)
    {
        *pArg4 = 1;
        return;
    }
    Object_14346C580 tLocal1;
    sub_000000014346A8E0(&tLocal1);
    void* pLocal2;
    if (!*pArg2)
        pLocal2 = pArg1;
    else
    {
        pLocal2 = sub_000000014346BED0(pArg1, pArg2, &tLocal1, pArg4);
        if (sub_0000000143468F30(*pArg4))
        {
            sub_00000001434690E0(&tLocal1);
            return;
        }
    }
    Object_14346C580_1 tLocal3;
    sub_0000000143471930(&tLocal3);
    sub_000000014346F5E0(pLocal2, &tLocal3, pArg3, pArg4);
    sub_00000001434690E0(&tLocal1);
    sub_00000001434A04D0(&tLocal3);
}
