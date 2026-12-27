// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EDB550;
struct Object_143EDB550_1;
struct Object_143EDB550_2;
struct Object_143EDB550_3;
struct Object_143EDB550_4;
struct Object_143EDB550_4
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
};
struct Object_143EDB550_3
{
    char _unk0x00[0x100];
};
struct Object_143EDB550_2
{
    void* _unk0x00[2];
};
struct Object_143EDB550_1
{
    void* _unk0x00[5];
};
struct Object_143EDB550
{
    char _unk0x00[0x28];
};

void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140452520();   // 0x0000000140452520
void* StrGetStringByKey(void*);   // 0x0000000140F44630
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs the types here are placeholders, and the code is the same
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* bcToDateTime(void*, void*, int);   // 0x0000000143798610
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143EDBE10(void*, void*, void*);   // 0x0000000143EDBE10

// 0x0000000143EDB550
void sub_0000000143EDB550(Object_143EDB550_4* pArg1)
{
    if (sub_0000000142A47E70(sub_0000000140452520()))
    {
        void* pLocal1 = (void*)sub_0000000143794CB0();
        int nLocal2 = sub_0000000143794FC0();
        void* pLocal3 = pLocal1;
        Object_143EDB550 tLocal4;
        Object_143EDB550_1 tLocal5;
        tLocal4 = *(Object_143EDB550*)bcToDateTime(&tLocal5, pLocal3, nLocal2);
        Object_143EDB550_2 tLocal6;
        Object_143EDB550_2* pLocal7 = &tLocal6;
        Object_143EDB550_3 tLocal8;
        sub_0000000143EDBE10(&tLocal8, StrGetStringByKey(from_c_str(pLocal7, (void*)"HUDWarningsShowClockFormat")), &tLocal4);
        void* pLocal9 = &pArg1->n198;
        sub_000000014033D8E0(pLocal9, &tLocal8);
        sub_00000001403D8E40(&pArg1->n198, 10);
    }
}
