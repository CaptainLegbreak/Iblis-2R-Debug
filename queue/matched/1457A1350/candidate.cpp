// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403B3F00(unsigned char, void*, void*);   // 0x00000001403B3F00
void* sub_00000001403B5300(void*);   // 0x00000001403B5300
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
bool sub_00000001457A2990(void*, void*);   // 0x00000001457A2990
void* sub_00000001457A2A60(void*);   // 0x00000001457A2A60
void* sub_00000001457A2B00(void*);   // 0x00000001457A2B00
void* sub_00000001457A2B90(void*);   // 0x00000001457A2B90
void* sub_00000001457A2BF0(void*, void*, void*);   // 0x00000001457A2BF0

// 0x00000001457A1350
void sub_00000001457A1350(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001457A2B00(&pLocal1);
    for (; sub_00000001457A2990(&pLocal1, &pArg2); sub_00000001457A2B00(&pLocal1))
    {
        void* pLocal2 = pLocal1;
        Buffer tLocal3;
        sub_0000000140335390(&tLocal3, sub_00000001403B5300(sub_00000001457A2A60(&pLocal1)));
        void* pLocal4;
        while (sub_00000001457A2990(&pLocal2, &pArg1) && sub_00000001403B3F00(nArg3, &tLocal3, sub_00000001457A2A60(sub_00000001457A2BF0(&pLocal4, pLocal2, (void*)1))))
        {
            void* pLocal5;
            void* pLocal6 = sub_00000001403B5300(sub_00000001457A2A60(sub_00000001457A2BF0(&pLocal5, pLocal2, (void*)1)));
            String_000000014005D040(sub_00000001457A2A60(&pLocal2), pLocal6);
            sub_00000001457A2B90(&pLocal2);
        }
        void* pLocal7 = sub_00000001403B5300(&tLocal3);
        String_000000014005D040(sub_00000001457A2A60(&pLocal2), pLocal7);
        FreeBuffer(tLocal3);
    }
}
