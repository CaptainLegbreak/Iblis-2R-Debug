// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1419755C0_This;
struct Object_141985790;
struct Object_141985790_1;
struct Object_141985790_2;
struct Object_141985790_3;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_1419755C0_This
{
    bool sub_00000001419755C0(int, unsigned char, int);   // 0x00000001419755C0
    char _unk0x00[0x8];
};
struct Object_141985790_3
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_141985790_2
{
    void* _unk0x00[3];
};
struct Object_141985790_1
{
    void* _unk0x00[3];
};
struct Object_141985790
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Buffer
{
    void* _unk0x00[2];
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
bool sub_0000000140531CA0(void*);   // 0x0000000140531CA0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_000000014198E790(void*, void*);   // 0x000000014198E790
void* sub_000000014198ECD0(void*);   // 0x000000014198ECD0
void* sub_000000014198EDA0(void*);   // 0x000000014198EDA0
bool sub_0000000141990E20(void*);   // 0x0000000141990E20
void* sub_00000001419929F0(void*, void*);   // 0x00000001419929F0
void* sub_00000001419934D0(void*, void*);   // 0x00000001419934D0
void* sub_0000000141995620(void*, void*);   // 0x0000000141995620
void sub_000000014378FC30(void*);   // 0x000000014378FC30

// 0x0000000141985790
void sub_0000000141985790(Object_141985790* pArg1)
{
    unsigned char nLocal1 = 1;
    while (nLocal1)
    {
        nLocal1 = 0;
        while (((Object_1419755C0_This*)sub_0000000141974FF0())->sub_00000001419755C0(0, 2, 1))
        {
        }
        void* pLocal2;
        ((ReadGuard_140782640*)(&pLocal2))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
        void* pLocal3 = &pArg1->n28;
        Object_141985790_1 tLocal4;
        sub_00000001419929F0(pLocal3, &tLocal4);
        Object_141985790_2 tLocal5;
        sub_00000001419934D0(pLocal3, &tLocal5);
        for (; sub_000000014198E790(&tLocal4, &tLocal5); sub_000000014198EDA0(&tLocal4))
        {
            Object_141985790_3* pLocal6 = (Object_141985790_3*)sub_000000014198ECD0(&tLocal4);
            void* pLocal7 = &pLocal6->n88;
            Buffer tLocal8;
            sub_0000000141995620(pLocal7, &tLocal8);
            if (sub_0000000140531CA0(&tLocal8) && sub_0000000141990E20(sub_000000014049A420(&tLocal8)))
            {
                nLocal1 = 1;
                ReleaseBuffer(tLocal8);
                break;
            }
            ReleaseBuffer(tLocal8);
        }
        sub_0000000140345650(&pLocal2);
        if (nLocal1)
        {
            void* pLocal9 = sub_00000001403622E0((void*)1);
            sub_000000014378FC30(pLocal9);
        }
    }
}
