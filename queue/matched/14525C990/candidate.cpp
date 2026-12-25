// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_140A26150
{
    char _unk0x00[0x90];
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void sub_0000000145311490(void*, void*, void*);   // 0x0000000145311490

// 0x000000014525C990
void* sub_000000014525C990(void* pArg1, void* pArg2)
{
    Object_140A26150 tLocal1;
    sub_0000000140A18E40(&tLocal1, 16, 1);
    void* pLocal2 = sub_000000014033EFC0(pArg2);
    void* pLocal3 = sub_0000000140362620(pArg2);
    sub_0000000145311490(&tLocal1, pLocal3, pLocal2);
    sub_0000000140A26150(&tLocal1, pArg1);
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal1));
    return pArg1;
}
