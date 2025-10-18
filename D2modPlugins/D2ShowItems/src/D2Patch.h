#pragma once

#ifndef _D2PATCH_H
#define _D2PATCH_H

#include "D2PatchConst.h"

/****************************************************************************
*                                                                           *
*   D2Patch.h                                                               *
*   Copyright (C) Olivier Verville                                          *
*                                                                           *
*   Licensed under the Apache License, Version 2.0 (the "License");         *
*   you may not use this file except in compliance with the License.        *
*   You may obtain a copy of the License at                                 *
*                                                                           *
*   http://www.apache.org/licenses/LICENSE-2.0                              *
*                                                                           *
*   Unless required by applicable law or agreed to in writing, software     *
*   distributed under the License is distributed on an "AS IS" BASIS,       *
*   WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.*
*   See the License for the specific language governing permissions and     *
*   limitations under the License.                                          *
*                                                                           *
*---------------------------------------------------------------------------*
*                                                                           *
*   https://github.com/olivier-verville/D2Template                          *
*                                                                           *
*   This file is where you declare all your patches, in order to inject     *
*   your own code into the game. Each patch should be declared in the       *
*   array, in order to be handled by D2Template's patcher                   *
*                                                                           *
*****************************************************************************/

//struct DLLPatchStrc
//{
//	int nDLL;
//	DWORD dwAddress;
//	DWORD dwData;
//	BOOL bRelative;
//	size_t nPatchSize;
//};


//CPU Disasm
//Address   Hex dump          Command									Comments
//6FB09E38      B8 2870BB6F   MOV EAX,OFFSET 6FBB7028					00069E38 + 1 reloc fixup 3E39 00069E39

//mov eax, pBuf
//add eax, 0x28
__declspec(naked) void D2Func1 () {
	__asm
	{
		pushfd
		mov eax, pBuf
		add eax, 0x28
		popfd
		retn
	}
}

//CPU Disasm
//Address   Hex dump          Command									Comments
//6FB09EBE      8B80 2870BB6F MOV EAX,DWORD PTR DS:[EAX+6FBB7028]		00069EBE + 2 reloc fixup 3EC0 00069EC0	

//add eax, pBuf
//add eax, 0x28
__declspec(naked) void D2Func2 () {
	__asm
	{
		pushfd
		push ecx
		mov ecx, pBuf
		add ecx, 0x28
		mov eax, [eax+ecx]
		pop ecx
		popfd
		retn
	}
}


//CPU Disasm
//Address   Hex dump          Command									Comments		
//6FB0A03F      81C6 2870BB6F ADD ESI,OFFSET 6FBB7028					0006A03F + 2 reloc fixup 3041 0006A041

//add esi, pBuf
//add esi, 0x28
__declspec(naked) void D2Func3 () {
	__asm
	{
		pushfd
		add esi, pBuf
		add esi, 0x28
		popfd
		retn
	}
}


//CPU Disasm
//Address   Hex dump          Command									Comments
//6FB09EE7  |.  8B82 3070BB6F MOV EAX,DWORD PTR DS:[EDX+6FBB7030]		00069EE7 + 2 reloc fixup 3EE9 00069EE9

//mov eax, pBuf
//add eax, 0x30
//add eax, edx
__declspec(naked) void D2Func4 () {
	__asm
	{
		pushfd
		push ecx
		mov ecx, pBuf
		add ecx, 0x30
		mov eax, [ecx+edx]
		pop ecx
		popfd
		retn
	}
}


//CPU Disasm
//Address   Hex dump          Command									Comments
//6FB09F23  |.  8B80 2C70BB6F MOV EAX,DWORD PTR DS:[EAX+6FBB702C]		00069F23 + 2 reloc fixup 3F25 00069F25

//add eax, pBuf
//add eax, 0x2C
__declspec(naked) void D2Func5 () {
	__asm
	{
		pushfd
		push ecx
		mov ecx, pBuf
		add ecx, 0x2C
		mov eax, [eax+ecx]
		pop ecx
		popfd
		retn
	}
}


//CPU Disasm
//Address   Hex dump          Command									Comments
//6FB09F36  |.  8B81 3470BB6F MOV EAX,DWORD PTR DS:[ECX+6FBB7034]		00069F36 + 2 reloc fixup 3F38 00069F38

//mov eax, pBuf
//add eax, 0x34
//add eax, ecx
__declspec(naked) void D2Func6 () {
	__asm
	{
		pushfd
		push edx
		mov edx, pBuf
		add edx, 0x34
		mov eax, [ecx+edx]
		pop edx
		popfd
		retn
	}
}


//CPU Disasm
//Address   Hex dump          Command									Comments
//6FB0A3C8  |.  BE 4071BB6F   MOV ESI,OFFSET 6FBB7140					0006A3C8 + 1 reloc fixup 33C9 0006A3C9

//mov esi, pBuf
//add esi, 0x140
__declspec(naked) void D2Func7 () {
	__asm
	{
		pushfd
		mov esi, pBuf
		add esi, 0x140
		popfd
		retn
	}
}



static const DLLPatchStrc gptTemplatePatches[] =
{
	/*
		All your patches should be added here
		Keep it organized to save yourself some headache
	*/

	//if (hPatch->bRelative)
	//{ dwData = dwData - (dwAddress + sizeof(dwData)); }


	// 6FB09E38      B8 2870BB6F   MOV EAX,OFFSET 6FBB7028
	{D2DLL_D2CLIENT, 0x69E38, (DWORD)PATCH_CALL, FALSE, 0x0},
	{D2DLL_D2CLIENT, 0x69E39, (DWORD)D2Func1, TRUE, 0x0},


	// 6FB09EBE      8B80 2870BB6F MOV EAX,DWORD PTR DS:[EAX+6FBB7028]
	{D2DLL_D2CLIENT, 0x69EBE, (DWORD)PATCH_CALL, FALSE, 0x0},
	{D2DLL_D2CLIENT, 0x69EBF, (DWORD)D2Func2, TRUE, 0x0},
	{D2DLL_D2CLIENT, 0x69EC3, 0x90, FALSE, 0x1},

	// 6FB0A03F      81C6 2870BB6F ADD ESI,OFFSET 6FBB7028
	{D2DLL_D2CLIENT, 0x6A03F, (DWORD)PATCH_CALL, FALSE, 0x0},
	{D2DLL_D2CLIENT, 0x6A040, (DWORD)D2Func3, TRUE, 0x0},
	{D2DLL_D2CLIENT, 0x6A044, 0x90, FALSE, 0x1},

	// 6FB09EE7  |.  8B82 3070BB6F MOV EAX,DWORD PTR DS:[EDX+6FBB7030]
	{D2DLL_D2CLIENT, 0x69EE7, (DWORD)PATCH_CALL, FALSE, 0x0},
	{D2DLL_D2CLIENT, 0x69EE8, (DWORD)D2Func4, TRUE, 0x0},
	{D2DLL_D2CLIENT, 0x69EEC, 0x90, FALSE, 0x1},

	// 6FB09F23  |.  8B80 2C70BB6F MOV EAX,DWORD PTR DS:[EAX+6FBB702C]
	{D2DLL_D2CLIENT, 0x69F23, (DWORD)PATCH_CALL, FALSE, 0x0},
	{D2DLL_D2CLIENT, 0x69F24, (DWORD)D2Func5, TRUE, 0x0},
	{D2DLL_D2CLIENT, 0x69F28, 0x90, FALSE, 0x1},

	// 6FB09F36  |.  8B81 3470BB6F MOV EAX,DWORD PTR DS:[ECX+6FBB7034]
	{D2DLL_D2CLIENT, 0x69F36, (DWORD)PATCH_CALL, FALSE, 0x0},
	{D2DLL_D2CLIENT, 0x69F37, (DWORD)D2Func6, TRUE, 0x0},
	{D2DLL_D2CLIENT, 0x69F3B, 0x90, FALSE, 0x1},

	// 6FB0A3C8  |.  BE 4071BB6F   MOV ESI,OFFSET 6FBB7140
	{D2DLL_D2CLIENT, 0x6A3C8, (DWORD)PATCH_CALL, FALSE, 0x0},
	{D2DLL_D2CLIENT, 0x6A3C9, (DWORD)D2Func7, TRUE, 0x0},


	// 6FB09E0D    83F8 20         CMP EAX,20
	// 6FB09E10    7C 1B           JL SHORT 6FB09E2D

	// change to

	// NOP
	// NOP
	// NOP
	// JMP SHORT 6FB09E2D

	{D2DLL_D2CLIENT, 0x69E0D, 0x90, FALSE, 0x1},
	{D2DLL_D2CLIENT, 0x69E0E, 0x90, FALSE, 0x1},
	{D2DLL_D2CLIENT, 0x69E0F, 0x90, FALSE, 0x1},
	{D2DLL_D2CLIENT, 0x69E10, 0xEB, FALSE, 0x1},
	{D2DLL_D2CLIENT, 0x69E11, 0x1B, FALSE, 0x1},

	// 6FB0A02C    83FE 20         CMP ESI,20
	// 6FB0A02F    0F8D 64030000   JGE 6FB0A399

	// change to nops

	{D2DLL_D2CLIENT, 0x6A02C, (DWORD)PATCH_NOPBLOCK, FALSE, 0x9},

    {D2DLL_INVALID} // this must be the last entry in the array!
};

// end of file --------------------------------------------------------------
#endif