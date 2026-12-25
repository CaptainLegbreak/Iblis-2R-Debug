// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141396DD0;
struct Object_141396DD0_1;
struct Object_141396DD0_2;
struct Object_141396DD0_2
{
    void* _unk0x00[3];
};
struct Object_141396DD0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_141396DD0
{
    void* _unk0x00[2];
};

void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014104D1E0(void*, void*);   // 0x000000014104D1E0
void* sub_0000000141062FF0(void*, void*);   // 0x0000000141062FF0
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void sub_0000000141141B20(void*, void*);   // 0x0000000141141B20
bool sub_000000014119CFF0(void*, void*);   // 0x000000014119CFF0
void sub_00000001411B2C90(void*, int);   // 0x00000001411B2C90
void* sub_00000001413AD9C0(void*);   // 0x00000001413AD9C0
void* sub_00000001413EBCA0(void*);   // 0x00000001413EBCA0

// 0x0000000141396DD0
void sub_0000000141396DD0(Object_141396DD0_1* pArg1, void* pArg2)
{
    Object_141396DD0 tLocal1;
    sub_000000014104D1E0(&tLocal1, sub_00000001413AD9C0(sub_000000014049A420(pArg2)));
    if (sub_000000014119CFF0(&tLocal1, nullptr))
    {
        sub_0000000141066C60(&tLocal1);
        return;
    }
    int nLocal2 = pArg1->n00;
    Object_141396DD0_2 tLocal3;
    Object_141396DD0_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000141062FF0(pLocal4, &tLocal1);
    sub_00000001411B2C90(pLocal5, nLocal2);
    void* pLocal6 = pArg1->p08;
    void* pLocal7 = sub_00000001413EBCA0(&tLocal1);
    sub_0000000141141B20(pLocal6, pLocal7);
    sub_0000000141066C60(&tLocal1);
}
