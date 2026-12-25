// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140413BB0;
struct Object_140413BB0
{
    void* _unk0x00[5];
};

void* sub_0000000140412580(void*);   // 0x0000000140412580
void* sub_0000000140418FF0(void*, void*);   // 0x0000000140418FF0
void sub_00000001406BDF30(void*);   // 0x00000001406BDF30

// 0x0000000140413BB0
void sub_0000000140413BB0()
{
    Object_140413BB0 tLocal1;
    Object_140413BB0* pLocal2 = &tLocal1;
    sub_00000001406BDF30(sub_0000000140418FF0(pLocal2, (void*)sub_0000000140412580));
}
