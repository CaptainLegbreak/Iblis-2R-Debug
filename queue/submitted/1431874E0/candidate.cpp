// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431874E0;
struct Object_1431874E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143183FF0(void*, void*);   // 0x0000000143183FF0
void* sub_0000000143184FA0(void*);   // 0x0000000143184FA0
void* sub_00000001431874B0(void*);   // 0x00000001431874B0

// 0x00000001431874E0
void sub_00000001431874E0(Object_1431874E0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)208, pArg2);
    void* pLocal2 = sub_0000000143184FA0(sub_00000001431874B0(&pArg1->n08));
    sub_0000000143183FF0(pLocal1, pLocal2);
}
