// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E295F0;
struct Object_143E295F0_1;
struct Object_143E295F0_1
{
    char _unk0x00[0x470];
};
struct Object_143E295F0
{
    char _unk0x00[0x470];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143E296A0(void*);   // 0x0000000143E296A0
void* sub_0000000143E2A620(void*);   // 0x0000000143E2A620
void* sub_0000000143E2C230(void*, void*);   // 0x0000000143E2C230

// 0x0000000143E295F0
void* sub_0000000143E295F0(Object_143E295F0_1* pArg1, Object_143E295F0_1* pArg2, Object_143E295F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x470, sub_0000000143E296A0(pArg3));
        void* pLocal2 = sub_0000000143E2A620(pArg1);
        sub_0000000143E2C230(pLocal1, pLocal2);
    }
    return pArg3;
}
