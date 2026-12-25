// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FDEC0;
struct Object_1419FE260;
struct Object_1419FDEC0
{
    char* p00;                              // 0x00
    bool* p08;                              // 0x08
    float* p10;                             // 0x10
    bool* p18;                              // 0x18
    float* p20;                             // 0x20
};

void* sub_00000001419FDCF0(void*);   // 0x00000001419FDCF0
bool sub_00000001419FE200(void*);   // 0x00000001419FE200
float sub_00000001419FE220(void*);   // 0x00000001419FE220
bool sub_00000001419FE240(void*);   // 0x00000001419FE240
float sub_00000001419FE260(Object_1419FE260*);   // 0x00000001419FE260
bool sub_00000001419FE280(void*);   // 0x00000001419FE280

// 0x00000001419FDEC0
void sub_00000001419FDEC0(Object_1419FDEC0* pArg1, void* pArg2)
{
    if (sub_00000001419FE200(sub_00000001419FDCF0(pArg2)) == *pArg1->p00)
    {
        if (sub_00000001419FE280(sub_00000001419FDCF0(pArg2)) >= *pArg1->p08)
        {
            *pArg1->p08 = sub_00000001419FE280(sub_00000001419FDCF0(pArg2));
            *pArg1->p10 = sub_00000001419FE260((Object_1419FE260*)sub_00000001419FDCF0(pArg2));
        }
        if (sub_00000001419FE240(sub_00000001419FDCF0(pArg2)) >= *pArg1->p18)
        {
            *pArg1->p18 = sub_00000001419FE240(sub_00000001419FDCF0(pArg2));
            *pArg1->p20 = sub_00000001419FE220(sub_00000001419FDCF0(pArg2));
        }
    }
}
