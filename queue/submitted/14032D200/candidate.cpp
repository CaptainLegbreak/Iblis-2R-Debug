// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B89DED0[];   // 0x000000014B89DED0
void* sub_00000001404268D0(void*, int);   // 0x00000001404268D0
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void* sub_0000000145816350(void*, void*);   // 0x0000000145816350
int sub_00000001458167A0(void*);   // 0x00000001458167A0

// 0x000000014032D200
void* sub_000000014032D200()
{
    void* pLocal1;
    void* pLocal2 = sub_00000001408A7800(&pLocal1);
    void* pLocal3;
    int nLocal4;
    return sub_00000001404268D0(g_000000014B89DED0, sub_00000001458167A0(sub_0000000145816350(&nLocal4, sub_00000001408A7A40(pLocal2, &pLocal3))));
}
