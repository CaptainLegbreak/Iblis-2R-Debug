// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001412C4500_Arg;
struct Object_14151D880;
struct Object_14152C2A0;
struct sub_00000001412C4500_Arg
{
    sub_00000001412C4500_Arg(void*);   // 0x00000001412C4500
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001412C4500_Arg(const sub_00000001412C4500_Arg&);
    char _unk0x00[0x28];
};
struct Object_14151D880
{
    char _unk0x00[0x28];
};
struct Object_14152C2A0
{
    char _unk0x00[0x28];
};

void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_00000001412658C0(void*);   // 0x00000001412658C0
void* sub_00000001414F21E0(void*, void*);   // 0x00000001414F21E0
void* sub_00000001414F2F10(void*, void*);   // 0x00000001414F2F10
void* sub_0000000141515B70(void*);   // 0x0000000141515B70
void* sub_0000000141515D20(void*);   // 0x0000000141515D20
void sub_000000014152C2A0(Object_14152C2A0*);   // 0x000000014152C2A0
void* sub_000000014153A880(void*);   // 0x000000014153A880
void* sub_000000014153BC40(void*, void*, sub_00000001412C4500_Arg, void*, void*);   // 0x000000014153BC40
// iblis: differs its class has the placeholder name of its constructor here

// 0x000000014151D880
void* sub_000000014151D880(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_14152C2A0 tLocal1;
    sub_00000001414F2F10(&tLocal1, sub_0000000141515D20(pArg4));
    Object_14151D880 tLocal2;
    sub_00000001414F21E0(&tLocal2, sub_0000000141515B70(pArg5));
    sub_000000014153BC40(pArg1, pArg2, sub_00000001412C4500_Arg(sub_00000001412658C0(pArg3)), sub_000000014153A880(&tLocal1), (void*)2);
    sub_000000014152C2A0(&tLocal1);
    sub_00000001410941F0(pArg3);
    return pArg2;
}
