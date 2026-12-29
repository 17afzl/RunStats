import { unit } from "./settings";

export function formatTime(value: number): string {
  return value + " " + unit;
}
