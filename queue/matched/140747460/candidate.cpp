// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140748F30_1;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
int sub_0000000140348600();   // 0x0000000140348600
int sub_0000000140369570();   // 0x0000000140369570
int sub_000000014036B170();   // 0x000000014036B170
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
bool sub_0000000140748EE0(void*);   // 0x0000000140748EE0
void* sub_0000000140748F30(Object_140748F30_1*);   // 0x0000000140748F30
int sub_0000000140A6AC10(void*);   // 0x0000000140A6AC10
bool sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_00000001415EB9F0(void*, int, void*);   // 0x00000001415EB9F0

// 0x0000000140747460
void sub_0000000140747460(Object_140748F30_1* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (!pLocal1)
        return;
    LootFilterString tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"stashTabUnavailable")), (unsigned long long)sub_0000000140335370(&nLocal3));
    if (sub_0000000140748EE0(pArg1))
    {
        void* pLocal4 = sub_0000000140748F30(pArg1);
        if (pLocal4 && sub_0000000140A6AC30(pLocal4))
        {
            if (!sub_00000001403975D0(&tLocal2))
                sub_000000014033D8E0(&tLocal2, (void*)"\n");
            sub_000000014033DA40(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"previousLadderSeasonStash")), sub_0000000140A6AC10(pLocal4));
        }
    }
    else
    {
        void* pLocal5 = nullptr;
        int nLocal6 = sub_0000000140369570();
        if (nLocal6 == 0 || nLocal6 == 7 || nLocal6 == 8)
            pLocal5 = sub_0000000140348600() ? (void*)"SharedStashLocalHardcore" : (void*)"SharedStashLocal";
        else if (nLocal6 == 2 || nLocal6 == 1)
        {
            if (sub_000000014036B170())
                pLocal5 = sub_0000000140348600() ? (void*)"SharedStashMPLadderHardcore" : (void*)"SharedStashMPLadder";
            else
                pLocal5 = sub_0000000140348600() ? (void*)"SharedStashMPNonLadderHardcore" : (void*)"SharedStashMPNonLadder";
        }
        if (pLocal5)
            sub_0000000140387B90(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal5)));
    }
    if (nArg2)
    {
        Buffer tLocal7;
        unsigned char nLocal8;
        sub_00000001403353E0(&tLocal7, (void const*)sub_00000001404D02D0(sub_0000000140F44630(sub_0000000140384160_Arg((void*)"shared"))), (unsigned long long)sub_0000000140335370(&nLocal8));
        sub_000000014033D8E0(&tLocal7, (void*)"\n");
        sub_00000001403C2910(&tLocal7, &tLocal2);
        sub_00000001415EB9F0(pLocal1, 1, &tLocal7);
        FreeBuffer(tLocal7);
    }
    else
        sub_00000001415EB9F0(pLocal1, 1, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
