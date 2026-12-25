// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6E3A0;
struct Object_143E6E3A0
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x7];
    unsigned char n138;                     // 0x138
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001404C9E80(void*);   // 0x00000001404C9E80
void* sub_00000001404CA400(void*);   // 0x00000001404CA400
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E382B0(void*);   // 0x0000000143E382B0
void sub_0000000143E59420(void*);   // 0x0000000143E59420

// 0x0000000143E6E3A0
void sub_0000000143E6E3A0(Object_143E6E3A0* pArg1)
{
    sub_0000000143E382B0(sub_00000001404C9E80(sub_00000001404CA400(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n130);
    sub_0000000143E59420(pArg1);
    pArg1->n138 = 0;
    sub_000000014033A950(&tLocal1);
}
