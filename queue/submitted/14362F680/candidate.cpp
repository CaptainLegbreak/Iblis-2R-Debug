// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362F680;
struct Object_143633B70;
struct Object_143633B70_1;
struct Object_14362F680
{
    void* _unk0x00[10];
};
struct Object_143633B70
{
    char _unk0x00[0x48];
};

bool sub_000000014362E0E0(unsigned char, void*, void*);   // 0x000000014362E0E0
void* sub_0000000143631300(void*);   // 0x0000000143631300
void* sub_0000000143632A80(void*, void*);   // 0x0000000143632A80
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436333E0(void*);   // 0x00000001436333E0
void* sub_0000000143633B70(Object_143633B70*, Object_143633B70_1*);   // 0x0000000143633B70

// 0x000000014362F680
void sub_000000014362F680(Object_143633B70* pArg1, Object_143633B70* pArg2, unsigned char nArg3)
{
    Object_143633B70* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_143633B70* pLocal2 = pLocal1;
        Object_14362F680 tLocal3;
        sub_0000000143632A80(&tLocal3, sub_0000000143631300(pLocal1));
        while (pLocal2 != pArg1 && sub_000000014362E0E0(nArg3, &tLocal3, (char*)pLocal2 - 72))
        {
            sub_0000000143633B70(pLocal2, (Object_143633B70_1*)sub_0000000143631300((char*)pLocal2 - 72));
            --pLocal2;
        }
        sub_0000000143633B70(pLocal2, (Object_143633B70_1*)sub_0000000143631300(&tLocal3));
        sub_00000001436333E0(&tLocal3);
    }
}
