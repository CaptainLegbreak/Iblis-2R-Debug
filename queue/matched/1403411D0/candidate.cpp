// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1403411D0;
struct Object_1403411D0_1;
struct Object_14090C690;
struct Object_1403411D0_1
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct Object_1403411D0
{
    void* _unk0x00[4];
};

void sub_0000000140341680(void*);   // 0x0000000140341680
bool sub_000000014036AEC0();   // 0x000000014036AEC0
void* sub_000000014039E720();   // 0x000000014039E720
int sub_000000014090C690(Object_14090C690*);   // 0x000000014090C690
bool sub_000000014158F9C0();   // 0x000000014158F9C0
void* sub_0000000143C523F0(void*, int, int);   // 0x0000000143C523F0
void sub_0000000143C53650(void*);   // 0x0000000143C53650

// 0x00000001403411D0
void sub_00000001403411D0(void* pArg1, Object_1403411D0_1* pArg2)
{
    Object_1403411D0 tLocal1;
    int nLocal2;
    switch (Byte(pArg2->Slot1()))
    {
    case Byte(0):
        nLocal2 = 1;
        if (!sub_000000014158F9C0())
        {
            nLocal2 = sub_000000014090C690((Object_14090C690*)sub_000000014039E720()) + 2;
            switch (Byte(sub_000000014036AEC0()))
            {
            case Byte(1):
                nLocal2 += 5;
                break;
            case Byte(2):
                nLocal2 += 10;
            }
        }
        sub_0000000143C523F0(&tLocal1, 0x726F6F74, nLocal2);
        sub_0000000143C53650(&tLocal1);
        sub_0000000140341680(&tLocal1);
        break;
        sub_0000000140341680(&tLocal1);
    }
}
