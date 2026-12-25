// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct DynArray;
struct Object_143DA4110;
struct Object_143DA4110_1;
struct sub_0000000143CA1600_Record;
struct Object_143DA4110_1
{
    char _unk0x00[0x18];
};
struct Object_143DA4110
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct DynArray
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void Reserve(void*, void*);   // 0x00000001403365D0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool bcIsWhitespace(int);   // 0x00000001405E4840
void* sub_00000001406C28B0(void*);   // 0x00000001406C28B0
void sub_00000001406C2900(void*);   // 0x00000001406C2900
bool sub_00000001408F9AF0(void*, void*, void*, unsigned char);   // 0x00000001408F9AF0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001408F9EE0(void*, void*, void*);   // 0x00000001408F9EE0
void sub_00000001408FEB20(void*, void*);   // 0x00000001408FEB20
void* sub_00000001409C5080(void*, void*);   // 0x00000001409C5080
void* sub_00000001415A58A0(void*);   // 0x00000001415A58A0
void* sub_0000000141A13B20(void*, void*);   // 0x0000000141A13B20
void* sub_0000000143C6B920(void*);   // 0x0000000143C6B920
void* sub_0000000143C7D410(void*, void*);   // 0x0000000143C7D410
void* sub_0000000143C89F00(void*);   // 0x0000000143C89F00
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DA50D0(void*, void*);   // 0x0000000143DA50D0

// 0x0000000143DA4110
void sub_0000000143DA4110(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143C6B920(&sub_0000000143CA1600()->tMember510300);
    DynArray tLocal2;
    Array_14107D940(&tLocal2);
    Reserve(&tLocal2, sub_0000000143C89F00(pLocal1));
    for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_0000000143C89F00(pLocal1); ++nLocal3)
    {
        sub_0000000141A13B20(&tLocal2, &((Object_143DA4110*)sub_0000000143C7D410(pLocal1, (void*)(long long)nLocal3))->n08);
    }
    Object_143DA4110_1 tLocal4;
    sub_00000001406C28B0(&tLocal4);
    sub_00000001408FEB20(&tLocal4, sub_0000000143C89F00(pLocal1));
    Buffer tLocal5;
    InlineString16(&tLocal5);
    char* pLocal6 = nullptr;
    sub_00000001408F9AF0(pArg1, &tLocal5, &pLocal6, 0);
    if (!sub_00000001403975D0(&tLocal5) && pLocal6 && bcIsWhitespace(pLocal6[0]))
    {
        char* pLocal7 = pLocal6;
        void* pLocal8 = sub_000000014033DC20(&tLocal5);
        sub_00000001404109E0(pArg3, (void*)"/w %s%s", pLocal8, pLocal7);
    }
    else
    {
        sub_00000001408F9EE0(&tLocal5, &tLocal2, &tLocal4);
        for (int nLocal9 = (int)(long long)sub_00000001415A58A0(&tLocal4) - 1; nLocal9 >= 0; --nLocal9)
        {
            void* pLocal10 = *(void**)sub_00000001409C5080(&tLocal4, (void*)(long long)nLocal9);
            if (pLocal10 >= nullptr && pLocal10 < sub_00000001403B8000(&tLocal2))
                sub_0000000143DA50D0(pArg2, sub_00000001403C02D0(&tLocal2, pLocal10));
        }
    }
    FreeBuffer(tLocal5);
    sub_00000001406C2900(&tLocal4);
    sub_0000000140335530(&tLocal2);
}
