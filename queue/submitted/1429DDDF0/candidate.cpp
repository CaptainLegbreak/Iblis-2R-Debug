// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DDDF0;
struct Object_1429DDDF0_1;
struct Object_1429DDDF0_1
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1429DDDF0
{
    void* _unk0x00[3];
};

int sub_00000001429DDA90(void*);   // 0x00000001429DDA90
void* sub_00000001429DDC70(void*, void*, int);   // 0x00000001429DDC70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429DDDF0
void sub_00000001429DDDF0(void* pArg1, int nArg2, int nArg3, int* pArg4)
{
    Object_1429DDDF0 tLocal1;
    Object_1429DDDF0_1 tLocal2;
    tLocal2 = *(Object_1429DDDF0_1*)sub_00000001429DDC70(&tLocal1, pArg1, nArg2);
    for (int nLocal3 = 0; nLocal3 < nArg3 && tLocal2.n08 < tLocal2.n0C; ++nLocal3)
    {
        pArg4[nLocal3] = sub_00000001429DDA90(&tLocal2);
    }
}
