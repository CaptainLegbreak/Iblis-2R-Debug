// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404E6680;
struct Object_1404E6680
{
    void* _unk0x00[3];
};

void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void sub_00000001416D4E60(int, int, void*, ...);   // 0x00000001416D4E60
int sub_0000000142AE5380();   // 0x0000000142AE5380
void* sub_0000000142AE5400(void*);   // 0x0000000142AE5400
void sub_0000000142AE5430();   // 0x0000000142AE5430

// 0x00000001404E6680
void sub_00000001404E6680()
{
    Object_1404E6680 tLocal1;
    long long nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    switch (sub_0000000142AE5380())
    {
    case 3:
    case 5:
        nLocal5 = 12;
        nLocal4 = 10;
        nLocal3 = 20;
        sub_0000000142AE5400(&tLocal1);
        nLocal2 = 0;
        for (; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001403B8000(&tLocal1); ++nLocal2)
        {
            sub_00000001416D4E60(10, (int)(nLocal2 * 12) + 20, (void*)"%s", sub_000000014033DC20(sub_00000001403C02D0(&tLocal1, (void*)nLocal2)));
        }
        sub_0000000142AE5430();
        sub_0000000140335530(&tLocal1);
    }
}
