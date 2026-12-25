// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DC5A60;
struct Object_143DC5A60
{
    void* _unk0x00[4];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
void sub_0000000143C532D0(void*);   // 0x0000000143C532D0
void* sub_0000000143C58DB0(void*);   // 0x0000000143C58DB0
void sub_0000000143C593F0(void*);   // 0x0000000143C593F0
void* sub_0000000143C5C110(void*);   // 0x0000000143C5C110
void* sub_0000000143C6AE10(void*);   // 0x0000000143C6AE10
void* sub_0000000143DC6360(void*, void*);   // 0x0000000143DC6360
void* sub_0000000143DC6400(void*, void*);   // 0x0000000143DC6400

// 0x0000000143DC5A60
bool sub_0000000143DC5A60(void* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    Object_143DC5A60 tLocal2;
    sub_0000000143C58DB0(&tLocal2);
    sub_0000000143C532D0(&tLocal2);
    for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_0000000143C5C110(&tLocal2); ++nLocal3)
    {
        void* pLocal4;
        void* pLocal5;
        if (!(pLocal5 = sub_000000014033DC20(pArg1), (pLocal4 = sub_000000014033DC20(sub_0000000143C6AE10(sub_0000000143DC6400(&tLocal2, (void*)(long long)nLocal3))), sub_0000000143776CB0(pLocal4, pLocal5))))
        {
            bLocal1 = true;
            sub_0000000143DC6360(pArg2, sub_0000000143DC6400(&tLocal2, (void*)(long long)nLocal3));
            break;
        }
    }
    bool bLocal6 = bLocal1;
    sub_0000000143C593F0(&tLocal2);
    return bLocal6;
}
