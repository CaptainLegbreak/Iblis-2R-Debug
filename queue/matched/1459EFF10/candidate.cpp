// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141441D30;
struct Object_1459EFF10;
struct sub_00000001459F4D90_Value;
struct Object_1459EFF10
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct sub_00000001459F4D90_Value
{
    void* _unk0x00[3];
};

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
void* sub_00000001459F00F0(void*);   // 0x00000001459F00F0
void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F4A70(void*, void*);   // 0x00000001459F4A70
int sub_00000001459F4D90(sub_00000001459F4D90_Value*, sub_00000001459F4D90_Value*);   // 0x00000001459F4D90
int sub_00000001459F6E00(void*, void*, void*);   // 0x00000001459F6E00

// 0x00000001459EFF10
bool sub_00000001459EFF10(void* pArg1, void* pArg2, void* pArg3)
{
    if (((Object_1459EFF10*)sub_00000001459F00F0(pArg3))->n08 == 1)
    {
        sub_00000001459F4D90_Value tLocal1;
        sub_00000001459F4A70(&tLocal1, sub_00000001459F00F0(pArg3));
        sub_00000001459F4D90(&tLocal1, &tLocal1);
        void* pLocal2 = sub_00000001459F00C0(pArg1);
        void* pLocal3 = sub_00000001459F00F0(pArg2);
        bool bLocal4 = !sub_00000001459F6E00(pLocal3, &tLocal1, pLocal2);
        sub_00000001459F43F0((IntArray_141441D30*)(&tLocal1));
        return bLocal4;
    }
    else
    {
        void* pLocal5 = sub_00000001459F00C0(pArg1);
        void* pLocal6 = sub_00000001459F00F0(pArg3);
        void* pLocal7 = sub_00000001459F00F0(pArg2);
        return !sub_00000001459F6E00(pLocal7, pLocal6, pLocal5);
    }
}
