// D2R-only: the index of the palette entry nearest to the colour (r, g, b), searched over the 256-entry RGBA
// palette. Written from the disassembly.

extern "C" unsigned char gatRGBAPalette[];                            // 0x000000014ABD78E0

unsigned char sub_0000000143EAF1C0(const unsigned char* pPalette, int nEntries, int nRed, int nGreen, int nBlue);   // 0x0000000143EAF1C0

// 0x00000001416D3C10
unsigned char sub_00000001416D3C10(unsigned char nRed, unsigned char nGreen, unsigned char nBlue)
{
    return sub_0000000143EAF1C0(gatRGBAPalette, 256, nRed, nGreen, nBlue);
}
