<p align="center"><img src="screenshots/logo.png" alt="Locally Uncensored 2026 logo" width="96"></p>
<h1 align="center">Locally Uncensored 2026</h1>
<p align="center">One desktop app for local AI: chat with models that answer without refusals, generate images and video through a managed ComfyUI, and run a coding agent on your own GPU</p>
<p align="center"><b>Locally Uncensored 2026 3.1.9 — free download for Windows 10/11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-GPL--3.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-3.1.9-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_locally-uncensored-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Locally Uncensored is a Tauri desktop app that bundles four things people normally stitch together by hand: a chat client, an image and video generator driven by an automatically managed ComfyUI, a coding agent that shows diffs before it writes, and a general agent with tools and MCP servers. Everything runs on the local machine. The repository at github.com/PurpleDoubleD/locally-uncensored had 10,582 stars and 1,356 forks on 28 December 2026, with the first commit on 24 March 2026 and a push the same day, so it is a young project that moves daily. The current release is v3.1.9, published on 23 December 2026 under AGPL-3.0, with a 29.6 MB NSIS installer (Locally.Uncensored_3.1.9_x64-setup.exe), an MSI, Linux AppImage, .deb and .rpm, an Android APK, and a notarized macOS beta for Apple Silicon.

The wizard on first launch does the setup work. It looks for a local AI engine already running on the machine and installs its own LU Engine if there is none, then does the same for ComfyUI so image and video lanes work without a node graph in sight. The model manager marks which models fit the detected hardware before you download them, and it also links models that Ollama, LM Studio or any of the twelve detected engines already keep on disk, without copying files. There is no Docker, no config file and no terminal step in the normal path.

The uncensored part is in the model menu rather than in a jailbreak. Abliterated builds such as Llama 3.1 8B Abliterated, Qwen3-VL 8B Abliterated and Gemma 4 12B Heretic sit next to mainstream models in the same picker. Refusals are removed from the weights, so there is no prompt trick to break when the provider ships a patch. Chat also shows thinking as it happens, has an effort control, reads images, chats with an indexed document set, keeps memory across conversations, does dictation and read-back, and imports an existing ChatGPT, Claude or Gemini export.

Create covers text to image, edit, inpainting with a mask, background removal, video, image to video, clip extension, motion control, talking character, music and Character Studio, which trains a character LoRA on your own card. A gallery keeps every result, a LoRA picker with strength sliders reads the local folder live, and the two lanes that only run on the hosted service are upscale and object erase. The coding agent maps the repository, edits only the requested lines, shows the diff hunk by hunk before applying it, runs tests and reads failures, and takes per project rules from a .lurules file. Agent mode adds web search, file writes, a shell, code execution, screenshots, image and video generation and MCP servers, with a permission gate on every tool call.

Hardware matters. Chat runs on 8 GB of RAM with no GPU at all using a 3B model, and an 8B model is comfortable on a 6 GB card. Image generation starts at 6 to 8 GB of VRAM and video at the same range with AnimateDiff Lightning or FramePack F1; the Wan and Hunyuan video models want 12 GB or more. Chat uses the Vulkan build of the LU Engine on NVIDIA, AMD and Intel graphics under Windows. LU Cloud is optional and paid, and the local app stays free without an account. The screenshots here are two of the ones the repository ships: chat answering with a locally generated image, and the coding agent reading a file and reviewing a diff before it applies it.

## Screenshots

![Locally Uncensored chat tab with the prompt draw me a blue morpho butterfly on a leaf and the answer showing a blue butterfly image generated locally, with the model picker and context counter in the header](screenshots/locally-uncensored-2026-1.jpg)

![Locally Uncensored coding agent reviewing src/api/session.ts in a project folder, reading the file and pointing at the isExpired() token comparison bug before applying a diff](screenshots/locally-uncensored-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_locally-uncensored-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Chat with a model menu that includes abliterated builds:** Llama 3.1 8B Abliterated, Qwen3-VL 8B Abliterated, Gemma 4 12B Heretic, Qwen 3.8 27B Uncensored and mainstream models share one picker. Thinking is shown as it streams, an effort control appears on models that support it, and a token and context counter stays in the header.
- **Images and video through a managed ComfyUI:** The app installs, starts, repairs and updates ComfyUI itself, so there is no graph to wire. Lanes include text to image, edit, masked inpainting, background removal, video, image to video, clip extension, motion control, talking character and music, with a live LoRA picker and strength sliders.
- **Character Studio:** Trains a character LoRA on your own graphics card, stores it in the local LoRA folder and lets you drop the character into the Create lanes. Two or three characters can share one picture since 3.1.5.
- **A coding agent that shows the diff first:** Builds a map of the repository, edits only the lines you asked for, previews every hunk and applies a change only after you accept it. It runs tests and reads the failures, keeps typed git tools, and reads per project rules from a .lurules file. Ask, Plan and Bypass modes are per conversation.
- **Agent mode with tools and MCP:** Web search and page fetch, file reads and writes, a shell, code execution, screenshots, image and video generation, plus MCP servers you add. Long jobs run as background agents with a panel that shows what is running. Every tool call passes a permission gate, and a read only run stays read only.
- **Documents, memory, personas and imports:** Chat with your own documents through a local index, upload an image and ask about it, keep memory across conversations, switch personas, and import threads from a ChatGPT, Claude or Gemini export. Long chats fold older turns into a summary instead of hitting the context ceiling.
- **Voice and dictation (Beta):** Speech recognition, the voice and the turn taking all run locally in English, with fifteen voices. Speak to interrupt an answer, and the model can use the agent tools under the same permission rules. Parakeet joins Whisper for dictation.
- **Computer control (Beta):** A model looks at the screen and drives the mouse and keyboard in apps you approve. It is off until switched on, asks in each new chat and before every action unless the session is made autonomous, and never touches terminals or password fields. Moving the mouse pauses it.
- **Remote access and a local OpenAI compatible API:** Reach the full app from a phone on the LAN or through a Cloudflare tunnel, paired with a QR code and a passcode. Settings, Local API exposes every running local model on port 8129 behind a token for other tools, and the Remote tab listens on port 11435.
- **Compare and benchmark:** Two models answer side by side, and a benchmark scores models on your own hardware for speed, cost and correctness. The same window also holds the model manager, plugins and settings.

## What's new in 3.1.9

- **Chat with a model menu that includes abliterated builds**
- **Images and video through a managed ComfyUI**
- **Character Studio**
- **A coding agent that shows the diff first**

## How to install

1. Download Locally.Uncensored_3.1.9_x64-setup.exe from the releases page and run it. SmartScreen warns about an unsigned installer because the certificate is still pending, so click More info, then Run anyway. An MSI is available for managed installs.
2. On first launch the wizard looks for a local engine already on the machine. If it finds none it installs the LU Engine with one click, and does the same for ComfyUI so the image and video lanes work later.
3. Open Models and download one that fits the marks the manager shows. Start with Llama 3.1 8B Abliterated on a 6 GB card, or a 3B model by processor under 8 GB of RAM. Existing Ollama or LM Studio models can be linked in place instead of downloaded again.
4. Use the Chat tab, or switch to Create for images and video, Code for the coding agent, and Agent for tool work. Each tab keeps the same loaded models, so you are not picking a model again every time.
5. In Code, point the workspace at a project folder and ask for a change. Review the diff hunk by hunk, accept or rewind from any message, and let it run the test command and read the output.
6. In Agent, add a web tool, a workspace folder or your own MCP server. Every tool call stops at the permission gate until you decide how wide the session should be.
7. For a phone or another machine, open Settings, Voice & Remote. Turn on Remote access for the LAN or a Cloudflare tunnel, or start the Local API on port 8129 with a token when another coding tool on the machine needs an OpenAI compatible endpoint.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit. The NSIS setup.exe is the recommended build; an MSI is published alongside it | Windows 11 x64 with current GPU drivers |
| Processor | Any x64 CPU. Chat can run a 3B model on the processor when no usable GPU is present | A recent x64 CPU with AVX2 |
| Memory (RAM) | 8 GB for chat with a small model | 16 GB or more for larger models and image work |
| Graphics (VRAM) | Chat: no GPU needed for a 3B model, 6 GB VRAM for an 8B model. Images and video: 6 to 8 GB VRAM, 12 GB or more for Wan and Hunyuan video models | NVIDIA card with 12 GB VRAM or more. AMD works for chat everywhere and for images on RX 7000 and RX 9000 under Windows since 3.0.8 |
| Disk Space | The installer is 29.6 MB. Models are the real cost: an 8B text model is about 5 GB, Qwen 3.8 27B Uncensored is 18 GB, and SDXL image models start around 6 GB | An SSD with 100 GB free for a few text and image models |
| Runtime | The first launch wizard installs the LU Engine and ComfyUI when nothing suitable is found. Existing Ollama, LM Studio, Jan, GPT4All, KoboldCpp, llama.cpp, vLLM, LocalAI, text-generation-webui, TabbyAPI, Aphrodite or SGLang setups are detected and reused | LU Engine installed by the wizard, or an Ollama or LM Studio instance already running |
| Network | Needed once to download models and to check GitHub Releases for updates. Local mode works offline afterwards | A steady connection for the first model download |

## Compatibility

- Windows 10 and Windows 11 x64 with the NSIS setup.exe (29.6 MB) or the MSI
- Linux distributions with the AppImage, .deb or .rpm; macOS 14 or newer on Apple Silicon as a signed beta; Android 7.0 or newer with the APK
- Chat: NVIDIA, AMD and Intel through the Vulkan build of the LU Engine on Windows and Linux; images and video on NVIDIA, AMD ROCm on Linux, and AMD RX 7000 and RX 9000 on Windows since 3.0.8
- Existing local engines detected and reused: Ollama, LM Studio, Jan, GPT4All, KoboldCpp, llama.cpp, vLLM, LocalAI, text-generation-webui, TabbyAPI, Aphrodite, SGLang
- Optional cloud providers with your own keys: OpenAI, Anthropic, OpenRouter, Groq, Together, DeepSeek, Mistral or any OpenAI compatible address
- Optional LU Cloud for models too large for a desktop card, with credit packs or a monthly plan; the local app stays free without an account
- Languages: English interface, with voice in local mode only

## FAQ

<details>
<summary>Is Locally Uncensored free?</summary>

Yes. It is open source under AGPL-3.0 with no account and no usage limits in local mode. LU Cloud is an optional paid service for models that do not fit on a desktop card, and the Cloud switch ships off. This page only documents the Windows build and does not host the official files.

</details>

<details>
<summary>What does uncensored mean here?</summary>

The app offers abliterated and uncensored model builds, where the trained refusal behavior is removed from the weights rather than bypassed with a prompt. Those models sit next to mainstream ones in the same picker. Nothing about the app itself bypasses permissions on the machine.

</details>

<details>
<summary>Will it run without a graphics card?</summary>

Chat will: a 3B model runs on 8 GB of system RAM with the processor doing the work. Images and video need a GPU with 6 to 8 GB of VRAM for the entry lanes, and the Wan and Hunyuan video models want 12 GB or more. The model manager marks what fits the machine before you download.

</details>

<details>
<summary>Does it work with my existing Ollama or LM Studio?</summary>

Yes. The wizard detects twelve local engines and lists them instead of installing a second one, and the model manager can link models those tools already store without copying the files. An Ollama model that runs partly on the processor is labeled as such.

</details>

<details>
<summary>Why does Windows show a blue warning on the installer?</summary>

The NSIS installer does not carry a code signing certificate yet, so SmartScreen does not know it. Click More info, then Run anyway. The build comes from GitHub Actions on the public master branch, the update channel is signed against a public minisign key, and SECURITY.md documents how to verify the file before running it. SignPath Foundation has accepted the project for free code signing.

</details>

<details>
<summary>Does the app send data anywhere?</summary>

In local mode there is no analytics kit and no crash reporting. The app checks GitHub Releases for updates shortly after start and at most every six hours, and counts each press of the Cloud switch with the platform and app version but no identifier. While signed in to LU Cloud it checks the account every five minutes. Settings, General, Privacy lists all of it.

</details>

<details>
<summary>What changed in 3.1.9?</summary>

A small Create update published 23 December 2026: every LU Cloud model the website lists now appears in the pickers, Video and Animate Image keep the model you picked, and the Create tab panel sits over the middle of the prompt window. 3.1.8 brought the agent working on the whole computer, the Windows freeze fix after setup, HEIC photo support, a Beta Windows agent sandbox and Ctrl+, for settings.

</details>

<details>
<summary>Can I use it from another device?</summary>

Remote access is off until you enable it in Settings, Voice & Remote. It pairs a phone with a QR code and a six digit passcode, goes straight over the LAN or through a Cloudflare tunnel, and lists connected devices. Over the internet the traffic is encrypted to Cloudflare but not end to end.

</details>

<details>
<summary>Where can I download Locally Uncensored 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Locally Uncensored 2026 3.1.9 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: locally uncensored 2026 free download, locally uncensored 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_locally-uncensored-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: locally uncensored 2026 · locally uncensored 2026 free download · locally uncensored 2026 full version · locally uncensored 2026 offline installer · locally uncensored 2026 windows 11 · locally uncensored 2026 windows 10 · locally uncensored 2026 setup · locally uncensored 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the GPL-3.0 License. Copyright (c) 2026 Tomasz Wrobel.
