// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143852DF0;
struct Object_143852DF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000143840990(void*);   // 0x0000000143840990
void sub_0000000143848410(void*, void*);   // 0x0000000143848410
void* sub_000000014392E700(void*);   // 0x000000014392E700

// 0x0000000143852DF0
void* sub_0000000143852DF0(Object_143852DF0* pArg1, void* pArg2)
{
    sub_0000000143848410(pArg2, sub_0000000143840990(sub_000000014392E700(pArg1->p08)));
    return pArg2;
}
