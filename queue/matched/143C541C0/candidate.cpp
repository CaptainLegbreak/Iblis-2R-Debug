// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C541C0;
struct Object_143C541C0_1;
struct Object_143C541C0_2;
struct Object_143C58330;
struct Object_143C541C0_2
{
    char _unk0x00[0x118];
    void* p118;                             // 0x118
    char _unk0x120[0x10];
};
struct Object_143C541C0_1
{
    char _unk0x00[0x68];
};
struct Object_143C541C0
{
    void* _unk0x00[3];
};

void* sub_0000000140FB1140(void*, void*);   // 0x0000000140FB1140
float sub_0000000141692060(void*);   // 0x0000000141692060
void* sub_0000000141693910(void*);   // 0x0000000141693910
void sub_0000000143C532D0(void*);   // 0x0000000143C532D0
void* sub_0000000143C58330(Object_143C58330*, void*);   // 0x0000000143C58330
void* sub_0000000143C58DB0(void*);   // 0x0000000143C58DB0
void* sub_0000000143C58DE0(void*);   // 0x0000000143C58DE0
void sub_0000000143C593F0(void*);   // 0x0000000143C593F0
void* sub_0000000143C5BC40(void*);   // 0x0000000143C5BC40
void* sub_0000000143C5BC90(void*);   // 0x0000000143C5BC90
void* sub_0000000143C5BD90(void*);   // 0x0000000143C5BD90
void sub_0000000143C5BFF0(void*, void*);   // 0x0000000143C5BFF0
void* sub_0000000143C5C110(void*);   // 0x0000000143C5C110
void* sub_0000000143C6AE10(void*);   // 0x0000000143C6AE10
void* sub_0000000143C6AE50(void*);   // 0x0000000143C6AE50

// 0x0000000143C541C0
void sub_0000000143C541C0(Object_143C58330* pArg1)
{
    Object_143C541C0 tLocal1;
    sub_0000000143C58DB0(&tLocal1);
    sub_0000000143C532D0(&tLocal1);
    if ((unsigned long long)((long long)sub_0000000143C5BC90(pArg1) - (long long)sub_0000000141693910(pArg1)) < (unsigned long long)sub_0000000143C5C110(&tLocal1))
        sub_0000000143C5BFF0(pArg1, (void*)((long long)sub_0000000141693910(pArg1) + (long long)sub_0000000143C5C110(&tLocal1)));
    sub_0000000143C5BFF0(pArg1, sub_0000000143C5C110(&tLocal1));
    Object_143C541C0* pLocal2 = &tLocal1;
    Object_143C541C0_1* pLocal3 = (Object_143C541C0_1*)sub_0000000143C5BC40(pLocal2);
    for (Object_143C541C0_1* pLocal4 = (Object_143C541C0_1*)sub_0000000143C5BD90(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143C541C0_1* pLocal5 = pLocal3;
        Object_143C541C0_2 tLocal6;
        sub_0000000143C58DE0(&tLocal6);
        sub_0000000140FB1140(&tLocal6, sub_0000000143C6AE10(pLocal5));
        tLocal6.p118 = sub_0000000143C6AE50(pLocal5);
        sub_0000000143C58330(pArg1, &tLocal6);
        sub_0000000141692060(&tLocal6);
    }
    sub_0000000143C593F0(&tLocal1);
}
