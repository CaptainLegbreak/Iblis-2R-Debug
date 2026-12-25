// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DC120;
struct Object_1408DC120
{
    void* _unk0x00[5];
};

void* sub_0000000140344260(void*, void*);   // 0x0000000140344260
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_0000000140379D00(void**, void**, void*);   // 0x0000000140379D00
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
void* sub_00000001408DC1E0(void*, void*, void*);   // 0x00000001408DC1E0

// 0x00000001408DC120
void* sub_00000001408DC120(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    void* pLocal2;
    sub_0000000140344260(&pLocal2, sub_0000000140379D00(&pLocal1, &pArg3, nullptr));
    void* pLocal3;
    void* pLocal4 = &pLocal3;
    void* pLocal5 = sub_0000000140344E70(pLocal4, &pLocal2);
    Object_1408DC120 tLocal6;
    Object_1408DC120* pLocal7 = &tLocal6;
    void* pLocal8 = sub_00000001403D4050(pLocal7, pArg2);
    sub_00000001408DC1E0(pArg1, pLocal8, pLocal5);
    sub_0000000140356920(pArg2);
    return pArg1;
}
