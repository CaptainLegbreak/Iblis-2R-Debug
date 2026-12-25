// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403F67A0;
struct Object_1403F67A0
{
    char _unk0x00[0x120];
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_0000000140386330(void*);   // 0x0000000140386330
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001403F6720();   // 0x00000001403F6720
void sub_00000001403F6C40(void*);   // 0x00000001403F6C40
void sub_00000001436ED470(void*);   // 0x00000001436ED470
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
bool sub_000000014370B6C0(int, void*);   // 0x000000014370B6C0

// 0x00000001403F67A0
unsigned char sub_00000001403F67A0()
{
    if (!sub_00000001403F6720())
        return 0;
    if (sub_0000000140336690())
    {
    }
    else
    {
        Object_1403F67A0 tLocal1;
        sub_00000001403F6C40(&tLocal1);
        bool bLocal2 = false;
        if (!sub_00000001403975D0(&tLocal1))
        {
            bLocal2 = sub_000000014370B6C0(0, sub_000000014033DC20(&tLocal1));
            if (bLocal2)
                sub_00000001436ED470(sub_00000001436F0730());
        }
        bool bLocal3 = bLocal2;
        sub_0000000140386330(&tLocal1);
        return bLocal3;
    }
    return 0;
}
