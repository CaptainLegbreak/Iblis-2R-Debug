// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1B750;
struct Object_143D3EC40;
struct Object_143D3EC40_1;
struct Object_143D1B750
{
    void* _unk0x00[5];
};

void* sub_0000000143D3AE30(void*);   // 0x0000000143D3AE30
void* sub_0000000143D3AE50(void*);   // 0x0000000143D3AE50
void* sub_0000000143D3EBF0(void*, void*);   // 0x0000000143D3EBF0
void* sub_0000000143D3EC40(Object_143D3EC40*, Object_143D3EC40_1*);   // 0x0000000143D3EC40
void sub_0000000143D41030(void*);   // 0x0000000143D41030
void* sub_0000000143D41830(void*, void*);   // 0x0000000143D41830

// 0x0000000143D1B750
void* sub_0000000143D1B750(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143D3EBF0(&pLocal1, pArg1);
    Object_143D1B750 tLocal2;
    sub_0000000143D41830(&tLocal2, sub_0000000143D3AE30(pArg3));
    sub_0000000143D3EC40((Object_143D3EC40*)pArg2, (Object_143D3EC40_1*)sub_0000000143D3AE50(&pLocal1));
    sub_0000000143D41030(&pLocal1);
    return pArg2;
}
