// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FCC8A0;
struct Object_143FCC8A0_1;
struct Object_143FCC8A0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_143FCC8A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000143FB8D30(void*);   // 0x0000000143FB8D30
bool sub_0000000143FB90A0(void*, void*);   // 0x0000000143FB90A0
void* sub_0000000143FB9200(void*);   // 0x0000000143FB9200
void* sub_0000000143FB92B0(void*);   // 0x0000000143FB92B0
void* sub_0000000143FBC4F0(void*, void*);   // 0x0000000143FBC4F0
void* sub_0000000143FBC870(void*, void*);   // 0x0000000143FBC870
void sub_0000000143FD1EC0(void*, void*);   // 0x0000000143FD1EC0

// 0x0000000143FCC8A0
void sub_0000000143FCC8A0(Object_143FCC8A0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n48;
    void* pLocal2;
    sub_0000000143FBC4F0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000143FBC870(pLocal1, &pLocal3);
    for (; sub_0000000143FB90A0(&pLocal2, &pLocal3); sub_0000000143FB92B0(&pLocal2))
    {
        Object_143FCC8A0_1* pLocal4 = (Object_143FCC8A0_1*)sub_0000000143FB9200(&pLocal2);
        sub_0000000143FD1EC0(pArg2, &pLocal4->n08);
    }
    sub_0000000143FB8D30(pArg2);
}
