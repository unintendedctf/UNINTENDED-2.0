# Borrowed Voice

---

**Category:** THREAT INTELLIGENCE  
**Points:** 450

---

## Description

You are an on-call Threat Intelligence analyst at the CSIRT of NorthGate Broadband, a regional ISP that manages thousands of customer-premises routers and IP cameras. Edge monitoring flagged a cluster of customer devices that were rebooting oddly and sending UDP traffic every few seconds to well-known public STUN servers. Firewall rules treated it as ordinary VoIP/WebRTC noise.
A field engineer pulled a flash dump from one router and carved out a MIPS ELF binary. The file had no recoverable name. Some inbound packets seemed to come from a very reputable address, which made the analyst on shift doubt that anything was wrong.
Your lead writes in the IR channel:
*"Reputation says clean, behaviour says otherwise. Identify what this is, how it got in, how it talks to its operator, and what we should hunt for on the devices. Check the vulnerability side too, because we need to justify an emergency patch window. Use Incident.txt."
*

[Task (download this file)](attachments/borrowed-voice/borrowed_voice.html)

**Author:** Si.ROBOT

---

## Attachments

- [incident.txt](attachments/borrowed-voice/incident.txt) · 789 B

---

[← Back to THREAT INTELLIGENCE](README.md) · [Main index](../README.md)
