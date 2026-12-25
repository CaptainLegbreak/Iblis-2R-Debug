// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D69630;
struct Object_142D69630
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D69630
void sub_0000000142D69630(Object_142D69630* pArg1, int nArg2)
{
    LogWrite((void*)"TerrainSystem", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 0x84D, (void*)"At (%f, %f) the layer index is %d", (double)pArg1->f00, (double)pArg1->f04, nArg2);
}
