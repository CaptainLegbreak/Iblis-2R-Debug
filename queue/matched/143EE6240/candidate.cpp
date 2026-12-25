// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1406A3DD0;
struct Object_1415EBAC0;
struct Object_143EE6240;
struct Object_143EE6240_1;
struct Object_143EE6240_10;
struct Object_143EE6240_11;
struct Object_143EE6240_12;
struct Object_143EE6240_2;
struct Object_143EE6240_3;
struct Object_143EE6240_4;
struct Object_143EE6240_5;
struct Object_143EE6240_6;
struct Object_143EE6240_7;
struct Object_143EE6240_8;
struct Object_143EE6240_9;
struct Object_143EE6240_12
{
    char _unk0x00[0x90];
};
struct Object_143EE6240_11
{
    char _unk0x00[0x90];
};
struct Object_143EE6240_10
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143EE6240_9
{
    void* _unk0x00[17];
};
struct Object_143EE6240_8
{
    char _unk0x00[0x88];
};
struct Object_143EE6240_7
{
    void* _unk0x00[17];
};
struct Object_143EE6240_6
{
    char _unk0x00[0x88];
};
struct Object_143EE6240_5
{
    void* _unk0x00[17];
};
struct Object_143EE6240_4
{
    char _unk0x00[0x88];
};
struct Object_143EE6240_3
{
    void* _unk0x00[17];
};
struct Object_143EE6240_2
{
    char _unk0x00[0x88];
};
struct Object_143EE6240_1
{
    void* _unk0x00[17];
};
struct Object_143EE6240
{
    char _unk0x00[0x88];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
bool InFrontEnd();   // 0x000000014158F9C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001415AC980(void*);   // 0x00000001415AC980
void sub_00000001415EB530(Object_1415EBAC0*, int, unsigned char);   // 0x00000001415EB530
void* sub_00000001415EBC50(void*, int);   // 0x00000001415EBC50
void sub_0000000143EDC4C0(void*);   // 0x0000000143EDC4C0
void* sub_0000000143EDE670(void*, void*, void*, void*);   // 0x0000000143EDE670

// 0x0000000143EE6240
void sub_0000000143EE6240(void* pArg1)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"Sound Options", (unsigned long long)sub_0000000140335370(&nLocal2));
    Object_143EE6240 tLocal3;
    Object_143EE6240_1 tLocal4;
    tLocal4 = *(Object_143EE6240_1*)sub_00000001415AC980(&tLocal3);
    sub_0000000143EDE670(pArg1, &tLocal4, nullptr, &tLocal1);
    FreeBuffer(tLocal1);
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"Video Options", (unsigned long long)sub_0000000140335370(&nLocal6));
    Object_143EE6240_2 tLocal7;
    Object_143EE6240_3 tLocal8;
    tLocal8 = *(Object_143EE6240_3*)sub_00000001415AC980(&tLocal7);
    sub_0000000143EDE670(pArg1, &tLocal8, nullptr, &tLocal5);
    FreeBuffer(tLocal5);
    Buffer tLocal9;
    unsigned char nLocal10;
    sub_00000001403353E0(&tLocal9, (void const*)"Gameplay Options", (unsigned long long)sub_0000000140335370(&nLocal10));
    Object_143EE6240_4 tLocal11;
    Object_143EE6240_5 tLocal12;
    tLocal12 = *(Object_143EE6240_5*)sub_00000001415AC980(&tLocal11);
    sub_0000000143EDE670(pArg1, &tLocal12, nullptr, &tLocal9);
    FreeBuffer(tLocal9);
    Buffer tLocal13;
    unsigned char nLocal14;
    sub_00000001403353E0(&tLocal13, (void const*)"Online Game Options", (unsigned long long)sub_0000000140335370(&nLocal14));
    Object_143EE6240_6 tLocal15;
    Object_143EE6240_7 tLocal16;
    tLocal16 = *(Object_143EE6240_7*)sub_00000001415AC980(&tLocal15);
    sub_0000000143EDE670(pArg1, &tLocal16, nullptr, &tLocal13);
    FreeBuffer(tLocal13);
    bool bLocal17 = !sub_0000000140336790() && !InFrontEnd();
    if (bLocal17)
    {
        Buffer tLocal18;
        unsigned char nLocal19;
        sub_00000001403353E0(&tLocal18, (void const*)"Controls", (unsigned long long)sub_0000000140335370(&nLocal19));
        Object_143EE6240_8 tLocal20;
        Object_143EE6240_9 tLocal21;
        tLocal21 = *(Object_143EE6240_9*)sub_00000001415AC980(&tLocal20);
        sub_0000000143EDE670(pArg1, &tLocal21, nullptr, &tLocal18);
        FreeBuffer(tLocal18);
    }
    Object_1406A3DD0* pLocal22 = (Object_1406A3DD0*)sub_00000001406A2CF0(pArg1, (void*)"OptionsTabs");
    if (pLocal22)
    {
        for (int nLocal23 = 0; nLocal23 < sub_00000001406A3DD0(pLocal22); ++nLocal23)
        {
            Object_143EE6240_10* pLocal24 = (Object_143EE6240_10*)sub_00000001415EBC50(pLocal22, nLocal23);
            Object_143EE6240_10* pLocal25 = pLocal24;
            Object_143EE6240_11 tLocal26;
            Object_143EE6240_12 tLocal27;
            void* pLocal28;
            if (sub_00000001403670A0(pLocal25, sub_000000014035B680(&tLocal27, (void*)"SettingsPanelMessage", (void*)20)) && (pLocal28 = &pLocal24->n88, sub_00000001403670A0(pLocal28, sub_000000014035B680(&tLocal26, (void*)"CheckChanges", (void*)12))) && sub_0000000140362490(sub_0000000140F86460(pLocal24), (void*)"KeyBindingMenu"))
                sub_00000001415EB530((Object_1415EBAC0*)pLocal22, nLocal23, bLocal17);
        }
    }
    sub_0000000143EDC4C0(pArg1);
}
