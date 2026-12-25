// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB5540;
struct sub_00000001413AD7B0_This;
struct sub_00000001413AD7B0_Value;
struct sub_00000001413AD7B0_Value
{
    ~sub_00000001413AD7B0_Value();   // 0x00000001412C7770
    // iblis: differs the destructor of the temporary
    void* _unk0x00[1];
};
struct sub_00000001413AD7B0_This
{
    sub_00000001413AD7B0_Value sub_00000001413AD7B0();   // 0x00000001413AD7B0
    // iblis: differs a member that gives the class back by value
    char _unk0x00[0x8];
};
struct Object_142EB5540
{
    void* p00;                              // 0x00
};

bool sub_0000000142EB5240(void*);   // 0x0000000142EB5240
float sub_0000000142EB5540(Object_142EB5540*);   // 0x0000000142EB5540
float sub_0000000142EB5650(void*);   // 0x0000000142EB5650
bool sub_0000000142EB77A0(void*, void*);   // 0x0000000142EB77A0
bool sub_00000001441E50A0(void*);   // 0x00000001441E50A0

// 0x0000000142EB6500
bool sub_0000000142EB6500(Object_142EB5540* pArg1)
{
    bool bLocal1 = pArg1->p00 && !sub_00000001441E50A0(pArg1->p00);
    bool bLocal2 = !sub_0000000142EB5240(pArg1) && sub_0000000142EB77A0((void*)&static_cast<const sub_00000001413AD7B0_Value&>(((sub_00000001413AD7B0_This*)pArg1)->sub_00000001413AD7B0()), nullptr) && (bLocal1 || sub_0000000142EB5540(pArg1) >= 0.06666667f && sub_0000000142EB5650(pArg1) > 0.0f);
    return bLocal2;
}
