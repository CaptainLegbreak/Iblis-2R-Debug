// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001433C8210(unsigned char);   // 0x00000001433C8210

// 0x00000001433C8410
int sub_00000001433C8410(unsigned char f, int rowPitch, int h)
{
    int blockHeight = sub_00000001433C8210(f);
    int blockCount = (unsigned int)(h + blockHeight - 1) / (unsigned int)blockHeight;
    return blockCount * rowPitch;
}
