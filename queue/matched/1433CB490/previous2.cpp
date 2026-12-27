// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001433CB490
unsigned char sub_00000001433CB490(unsigned int sampleCount)
{
    return sampleCount >= 16 ? (unsigned char)4 : (sampleCount >= 8 ? (unsigned char)3 : (sampleCount >= 4 ? (unsigned char)2 : (sampleCount >= 2 ? (unsigned char)1 : (unsigned char)0)));
}
