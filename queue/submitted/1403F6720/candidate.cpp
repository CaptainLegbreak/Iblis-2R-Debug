// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403F6720;
struct Object_1403F6720
{
    char _unk0x00[0x120];
};

float sub_0000000140386330(void*);   // 0x0000000140386330
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403F6C40(void*);   // 0x00000001403F6C40
// iblis: differs its result is used here

// 0x00000001403F6720
bool sub_00000001403F6720()
{
    Object_1403F6720 tLocal1;
    bool bLocal2 = !sub_00000001403975D0(sub_00000001403F6C40(&tLocal1));
    sub_0000000140386330(&tLocal1);
    return bLocal2;
}
