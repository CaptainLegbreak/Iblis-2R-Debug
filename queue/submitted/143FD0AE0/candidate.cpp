// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FD0AE0;
struct Object_143FD0AE0
{
    void* _unk0x00[12];
};

void* sub_0000000143FB8AC0(void*, void*);   // 0x0000000143FB8AC0
void sub_0000000143FB8F90(void*);   // 0x0000000143FB8F90
void* sub_0000000143FD0290(void*);   // 0x0000000143FD0290
void* sub_0000000143FD1440(void*, void*);   // 0x0000000143FD1440

// 0x0000000143FD0AE0
void sub_0000000143FD0AE0(void* pArg1, void* pArg2)
{
    Object_143FD0AE0 tLocal1;
    sub_0000000143FB8AC0(&tLocal1, sub_0000000143FD0290(pArg1));
    sub_0000000143FD1440(pArg1, sub_0000000143FD0290(pArg2));
    sub_0000000143FD1440(pArg2, sub_0000000143FD0290(&tLocal1));
    sub_0000000143FB8F90(&tLocal1);
}
