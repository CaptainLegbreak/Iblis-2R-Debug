// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C38B0_1;
struct Object_144005FC0;
struct Object_144005FC0_1;
struct Object_144005FC0_1
{
    char _unk0x00[0x28];
};
struct Object_144005FC0
{
    char _unk0x00[0x27D0];
    Object_144005FC0_1 at27D0[1];           // 0x27D0
};
struct Object_1403C38B0_1
{
    void* _unk0x00[3];
};

void* Array_14107D940(void*);   // 0x0000000140335450
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void Reserve(void*, void*);   // 0x00000001403365D0
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
void sub_00000001416B4AB0(void*, void*);   // 0x00000001416B4AB0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000144005DF0(void*);   // 0x0000000144005DF0
void sub_0000000144006100(void*);   // 0x0000000144006100
bool sub_000000014400D050(void*);   // 0x000000014400D050
bool sub_000000014400D290(void*);   // 0x000000014400D290
bool sub_000000014400D300();   // 0x000000014400D300

// 0x0000000144005FC0
void sub_0000000144005FC0(Object_144005FC0* pArg1)
{
    void* pLocal1 = sub_000000014169D6C0(pArg1, (void*)"GameVersionDropdown");
    if (!pLocal1)
        return;
    Object_1403C38B0_1 tLocal2;
    Array_14107D940(&tLocal2);
    Reserve(&tLocal2, (void*)4);
    if (sub_000000014400D050(pArg1))
        sub_00000001403C38B0(&tLocal2, &pArg1->at27D0[0]);
    if (sub_000000014400D290(pArg1))
        sub_00000001403C38B0(&tLocal2, &pArg1->at27D0[1]);
    if (sub_000000014400D300())
        sub_00000001403C38B0(&tLocal2, &pArg1->at27D0[2]);
    if (!sub_00000001403C2DA0(&tLocal2))
    {
        sub_00000001416B4AB0(pLocal1, &tLocal2);
        sub_00000001416B4890(pLocal1, sub_0000000144005DF0(pArg1));
        sub_0000000144006100(pArg1);
    }
    sub_0000000140335530(&tLocal2);
}
